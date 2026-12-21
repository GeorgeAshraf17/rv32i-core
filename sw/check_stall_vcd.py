#!/usr/bin/env python3
"""check_stall_vcd.py - verify load-use stalls in dump.vcd, cycle by cycle.

Usage: python3 sw/check_stall_vcd.py dump.vcd [expected_stall_events]

For every clock edge the pre-edge values (what the flops hold during that cycle)
are sampled. Two kinds of checks are made.

A) Every cycle: stall_if / stall_id / bubble_ex agree, and the stall is asserted
   exactly when a valid load in EX (rd != x0) matches rs1/rs2 of the instruction
   in ID -> no missing stall and no spurious stall.

B) Around every stall in cycle c (L = load in EX, C = consumer in ID):
   c+1  PC held                         pc_q(c+1)      == pc_q(c)
   c+1  IF/ID held                      ifid_{pc,instr,valid}(c+1) == (c)
   c+1  bubble in ID/EX                 idex_valid == 0, idex_ctrl == 0
   c+1  load moved EX -> MEM            exmem_{valid,ctrl,rd}(c+1) == idex(c)
   c+2  load moved MEM -> WB            memwb_{valid,ctrl,rd}(c+2) == idex(c),
                                        memwb_pc4(c+2) == idex_pc(c) + 4
   c+2  consumer released into EX       idex_pc(c+2) == ifid_pc(c), idex_valid == 1
   c+2  bubble reached MEM              exmem_valid(c+2) == 0

A hazard EVENT is one stalled consumer. The same consumer stalled in two
consecutive cycles is a failure (one hazard lasting too long); different
consumers in consecutive cycles would be two separate events.
Note: Verilator gives aliased signals the same VCD id, so ids map to name lists.
"""
import sys

SIGNALS = {
    "clk":       "tb_core.clk",
    "rst_n":     "tb_core.rst_n",
    "mem_stall": "tb_core.dut.mem_stall",
    "stall_if":  "tb_core.dut.hazard_unit_inst.stall_if",
    "stall_id":  "tb_core.dut.hazard_unit_inst.stall_id",
    "bubble":    "tb_core.dut.hazard_unit_inst.bubble_ex",
    "id_rs1":    "tb_core.dut.hazard_unit_inst.id_rs1_addr",
    "id_rs2":    "tb_core.dut.hazard_unit_inst.id_rs2_addr",
    "pc":        "tb_core.dut.if_stage_inst.pc_q",
    "ifid_v":    "tb_core.dut.ifid_valid_q",
    "ifid_pc":   "tb_core.dut.ifid_pc_q",
    "ifid_ins":  "tb_core.dut.ifid_instr_q",
    "idex_v":    "tb_core.dut.idex_valid_q",
    "idex_pc":   "tb_core.dut.idex_pc_q",
    "idex_rd":   "tb_core.dut.idex_rd_addr_q",
    "idex_ctl":  "tb_core.dut.idex_ctrl_q",
    "exmem_v":   "tb_core.dut.exmem_valid_q",
    "exmem_rd":  "tb_core.dut.exmem_rd_addr_q",
    "exmem_ctl": "tb_core.dut.exmem_ctrl_q",
    "memwb_v":   "tb_core.dut.memwb_valid_q",
    "memwb_rd":  "tb_core.dut.memwb_rd_addr_q",
    "memwb_ctl": "tb_core.dut.memwb_ctrl_q",
    "memwb_pc4": "tb_core.dut.memwb_pc4_q",
}
MEM_READ_BIT = 20   # ctrl_t is a 22-bit packed struct: reg_write[21], mem_read[20], ...


def parse_vcd(path):
    """Return a list of per-cycle dicts (values just before each rising clock edge)."""
    scope, name_to_id = [], {}
    with open(path) as f:
        for line in f:
            tok = line.split()
            if not tok:
                continue
            if tok[0] == "$scope":
                scope.append(tok[2])
            elif tok[0] == "$upscope":
                scope.pop()
            elif tok[0] == "$var":
                full = ".".join(scope + [tok[4]])
                for key, suffix in SIGNALS.items():
                    if key not in name_to_id and full.endswith(suffix):
                        name_to_id[key] = tok[3]
            elif tok[0] == "$enddefinitions":
                break

        missing = [k for k in SIGNALS if k not in name_to_id]
        if missing:
            return None, missing

        id_to_keys = {}
        for k, i in name_to_id.items():
            id_to_keys.setdefault(i, []).append(k)

        state, changes, samples = {}, {}, []
        prev_clk = 0

        def flush():
            nonlocal prev_clk
            if not changes:
                return
            new_clk = changes.get(name_to_id["clk"], prev_clk)
            if prev_clk == 0 and new_clk == 1:
                snap = {k: state.get(i) for k, i in name_to_id.items()}
                samples.append(snap)
            prev_clk = new_clk
            for i, v in changes.items():
                if i in id_to_keys:
                    state[i] = v
            changes.clear()

        for line in f:
            line = line.strip()
            if not line:
                continue
            c = line[0]
            if c == "#":
                flush()
            elif c == "b":
                val, _, ident = line[1:].partition(" ")
                if ident in id_to_keys:
                    changes[ident] = int(val, 2) if set(val) <= set("01") else None
            elif c in "01xz" and len(line) > 1:
                ident = line[1:]
                if ident in id_to_keys:
                    changes[ident] = int(c) if c in "01" else None
        flush()
    return samples, []


def main():
    if len(sys.argv) < 2:
        print(__doc__)
        return 1
    expected = int(sys.argv[2]) if len(sys.argv) > 2 else None

    samples, missing = parse_vcd(sys.argv[1])
    if samples is None:
        print("FAIL: signals not found in VCD:", missing)
        return 1

    if not samples:
        print("FAIL: no rising clock edges found in VCD (nothing was checked)")
        return 1

    errors = []

    def err(c, msg):
        errors.append(f"cycle {c}: {msg}")

    def known(s, *keys):
        return all(s[k] is not None for k in keys)

    stall_cycles = []
    n = len(samples)
    for i, s in enumerate(samples):
        c = i + 1
        if not known(s, "rst_n", "mem_stall", "stall_if", "stall_id", "bubble",
                     "idex_v", "idex_ctl", "idex_rd", "id_rs1", "id_rs2"):
            continue
        if s["rst_n"] != 1:
            continue

        # ---- A) per-cycle checks (including during mem_stall) --------------
        if not (s["stall_if"] == s["stall_id"] == s["bubble"]):
            err(c, f"stall_if/stall_id/bubble_ex disagree "
                   f"({s['stall_if']},{s['stall_id']},{s['bubble']})")
        want = int(s["idex_v"] == 1 and ((s["idex_ctl"] >> MEM_READ_BIT) & 1) == 1
                   and s["idex_rd"] != 0
                   and (s["idex_rd"] == s["id_rs1"] or s["idex_rd"] == s["id_rs2"]))
        if s["stall_if"] != want:
            err(c, "missing stall (load-use hazard present)" if want
                else "spurious stall (no load-use hazard)")

        if s["stall_if"] != 1:
            continue

        # If MEM is stalling, mem_stall takes priority over bubble_ex:
        # verify the pipeline holds cleanly; the load-use stall will fire
        # once mem_stall clears.
        if s["mem_stall"] == 1:
            if i + 1 < n:
                n1 = samples[i + 1]
                hold_keys = ("pc", "ifid_v", "ifid_pc", "ifid_ins",
                             "idex_v", "idex_pc", "idex_rd", "idex_ctl",
                             "exmem_v", "exmem_rd", "exmem_ctl")
                if known(s, *hold_keys) and known(n1, *hold_keys):
                    for k in hold_keys:
                        if n1[k] != s[k]:
                            err(c, f"pipeline did not hold during mem_stall: {k} changed "
                                   f"{s[k]:#x} -> {n1[k]:#x}")
            continue

        stall_cycles.append(c)

        # ---- B) checks around an active load-use stall ---------------------
        if i + 1 >= n:
            err(c, "stall too close to the end of the VCD to check c+1")
            continue
        n1 = samples[i + 1]
        need = ("pc", "ifid_v", "ifid_pc", "ifid_ins", "idex_pc", "exmem_v", "exmem_rd",
                "exmem_ctl", "memwb_v", "memwb_rd", "memwb_ctl", "memwb_pc4", "mem_stall")
        if not (known(s, *need) and known(n1, *need, "idex_v", "idex_ctl")):
            err(c, "unknown (x) values around stall")
            continue

        if n1["pc"] != s["pc"]:
            err(c, f"PC not held (0x{s['pc']:x} -> 0x{n1['pc']:x})")
        for k in ("ifid_pc", "ifid_ins", "ifid_v"):
            if n1[k] != s[k]:
                err(c, f"IF/ID not held: {k} changed {s[k]:#x} -> {n1[k]:#x}")
        if n1["idex_v"] != 0 or n1["idex_ctl"] != 0:
            err(c, "ID/EX is not a bubble in the cycle after the stall")
        if not (n1["exmem_v"] == 1 and n1["exmem_ctl"] == s["idex_ctl"]
                and n1["exmem_rd"] == s["idex_rd"]):
            err(c, "load did not advance EX -> MEM")

        # Follow the load through any mem_stall cycles while it is in MEM.
        j = i + 1
        while j < n and samples[j]["mem_stall"] == 1:
            if j + 1 >= n:
                break
            cur, nxt = samples[j], samples[j + 1]
            for k in ("ifid_pc", "ifid_ins", "ifid_v", "idex_v", "idex_ctl",
                      "exmem_v", "exmem_rd", "exmem_ctl"):
                if nxt[k] != cur[k]:
                    err(j + 1, f"load-use state did not hold during MEM stall: {k}")
            j += 1

        if j + 1 >= n:
            err(c, "stall too close to the end of the VCD to check MEM -> WB")
            continue
        n2 = samples[j + 1]
        if not known(n2, *need, "idex_v"):
            err(c, "unknown (x) values after MEM completion")
            continue

        if not (n2["memwb_v"] == 1 and n2["memwb_ctl"] == s["idex_ctl"]
                and n2["memwb_rd"] == s["idex_rd"]
                and n2["memwb_pc4"] == s["idex_pc"] + 4):
            err(c, "load did not advance MEM -> WB")
        if not (n2["idex_v"] == 1 and n2["idex_pc"] == s["ifid_pc"]):
            err(c, "consumer was not released into EX after the bubble")
        if n2["exmem_v"] != 0:
            err(c, "bubble did not reach MEM after the load left MEM")

    # ---- events: one stalled consumer = one event ---------------------------
    events, back_to_back = 0, 0
    prev = None   # (cycle, consumer id) of previous stall cycle
    for c in stall_cycles:
        s = samples[c - 1]
        consumer = (s["ifid_pc"], s["ifid_ins"])
        if prev and prev[0] == c - 1:
            if prev[1] == consumer:
                err(c, "same consumer stalled for more than one cycle")
                prev = (c, consumer)
                continue
            back_to_back += 1
        events += 1
        prev = (c, consumer)

    print(f"cycles sampled: {len(samples)}")
    print(f"stall events found in VCD: {events} at cycles {stall_cycles} "
          f"(back-to-back events: {back_to_back})")
    if expected is not None and events != expected:
        err(0, f"expected {expected} stall events, found {events}")

    for e in errors:
        print("FAIL:", e)
    if errors:
        print("FAIL")
        return 1
    print("PASS: stalls checked every cycle; PC/IF-ID hold, ID/EX bubble and "
          "load EX->MEM->WB progress verified")
    return 0


if __name__ == "__main__":
    sys.exit(main())
