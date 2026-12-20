#!/usr/bin/env python3
"""make_stall_view.py - cut dump.vcd down to the signals that show a load-use stall.

Usage: python3 sw/make_stall_view.py [dump.vcd] [stall_view.vcd]

Keeps clk, the hazard-unit stall/forwarding signals and the pipeline registers
that prove the stall behaviour (PC hold, IF/ID hold, ID/EX bubble, load moving
EX -> MEM -> WB). Scope names are preserved, so sw/check_stall_vcd.py also
works on the output.
"""
import sys

# (scope path below tb_core, signal name)
WANTED = [
    ((), "clk"),
    (("dut", "hazard_unit_inst"), "stall_if"),
    (("dut", "hazard_unit_inst"), "stall_id"),
    (("dut", "hazard_unit_inst"), "bubble_ex"),
    (("dut", "hazard_unit_inst"), "id_rs1_addr"),
    (("dut", "hazard_unit_inst"), "id_rs2_addr"),
    (("dut", "hazard_unit_inst"), "idex_mem_read"),
    (("dut", "hazard_unit_inst"), "idex_rd_addr"),
    (("dut", "hazard_unit_inst"), "fwd_a_sel"),
    (("dut", "hazard_unit_inst"), "fwd_b_sel"),
    (("dut", "if_stage_inst"), "pc_q"),
    (("dut",), "ifid_valid_q"),
    (("dut",), "ifid_pc_q"),
    (("dut",), "ifid_instr_q"),
    (("dut",), "idex_valid_q"),
    (("dut",), "idex_pc_q"),
    (("dut",), "idex_rd_addr_q"),
    (("dut",), "idex_ctrl_q"),
    (("dut",), "exmem_valid_q"),
    (("dut",), "exmem_rd_addr_q"),
    (("dut",), "exmem_ctrl_q"),
    (("dut",), "memwb_valid_q"),
    (("dut",), "memwb_rd_addr_q"),
    (("dut",), "memwb_ctrl_q"),
    (("dut",), "memwb_pc4_q"),
]


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else "dump.vcd"
    dst = sys.argv[2] if len(sys.argv) > 2 else "stall_view.vcd"
    want = {("tb_core",) + p + (n,): None for p, n in WANTED}

    scope, header, keep = [], [], set()
    seen_scope = False
    with open(src) as f:
        for line in f:
            tok = line.split()
            if not tok:
                continue
            if tok[0] == "$scope":
                seen_scope = True
                scope.append(tok[2])
            elif tok[0] == "$upscope":
                scope.pop()
            elif tok[0] == "$var":
                path = tuple(scope[scope.index("tb_core"):]) + (tok[4],) if "tb_core" in scope else None
                if path in want and want[path] is None:
                    want[path] = line.strip()
                    keep.add(tok[3])
            elif tok[0] == "$enddefinitions":
                break
            elif not seen_scope:
                header.append(line.rstrip("\n"))

        missing = [".".join(p) for p, v in want.items() if v is None]
        if missing:
            print("FAIL: signals not found in VCD:", missing)
            return 1

        with open(dst, "w") as out:
            out.write("\n".join(header) + "\n")
            cur = []
            for p, n in WANTED:
                target = ["tb_core"] + list(p)
                while cur and cur != target[:len(cur)]:
                    out.write("$upscope $end\n"); cur.pop()
                for name in target[len(cur):]:
                    out.write(f"$scope module {name} $end\n"); cur.append(name)
                out.write(want[("tb_core",) + p + (n,)] + "\n")
            for _ in cur:
                out.write("$upscope $end\n")
            out.write("$enddefinitions $end\n")

            for line in f:
                s = line.strip()
                if not s:
                    continue
                if s[0] in "#$":
                    out.write(s + "\n")
                elif s[0] in "br":
                    if s.split()[-1] in keep:
                        out.write(s + "\n")
                elif s[0] in "01xz" and s[1:] in keep:
                    out.write(s + "\n")

    print(f"wrote {dst}: {len(WANTED)} signals (stall, PC, IF/ID, ID/EX, MEM, WB)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
