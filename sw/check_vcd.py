
#!/usr/bin/env python3
"""check_vcd.py - verify dump.vcd against golden_log.txt.

Usage:
    python3 sw/check_vcd.py dump.vcd golden_log.txt
"""

import sys

WANT = [
    "clk",
    "memwb_valid_q",
    "memwb_pc4_q",
    "memwb_rd_addr_q",
    "memwb_wb_data_q",
    "memwb_store_addr_q",
    "memwb_store_data_q",
]


def parse(path):
    scope = []
    ids = {}          # VCD identifier -> signal name
    state = {}
    samples = []

    in_defs = True
    t_changes = {}
    prev_clk = 0

    def flush():
        nonlocal prev_clk, state

        if not t_changes:
            return

        before = dict(state)

        for key, value in t_changes.items():
            state[key] = value

        clk_now = state.get("clk", 0)

        # Capture signal values immediately before the rising edge.
        if prev_clk == 0 and clk_now == 1:
            samples.append(before)

        prev_clk = clk_now
        t_changes.clear()

    with open(path) as f:
        for line in f:
            line = line.strip()

            if in_defs:
                if line.startswith("$scope"):
                    scope.append(line.split()[2])

                elif line.startswith("$upscope"):
                    if scope:
                        scope.pop()

                elif line.startswith("$var"):
                    p = line.split()
                    code, name = p[3], p[4]

                    full = ".".join(scope)

                    in_tb = full.endswith("tb_core")
                    in_dut = full.endswith("tb_core.dut")

                    if name in WANT and (
                        (in_tb and name == "clk") or in_dut
                    ):
                        ids[code] = name

                elif line.startswith("$enddefinitions"):
                    in_defs = False

                continue

            if not line:
                continue

            if line.startswith("#"):
                flush()

            elif line.startswith("b"):
                parts = line[1:].split()

                if len(parts) != 2:
                    continue

                val, code = parts

                if code in ids:
                    if set(val) <= set("01"):
                        t_changes[ids[code]] = int(val, 2)
                    else:
                        t_changes[ids[code]] = 0

            elif line[0] in "01xz":
                code = line[1:]

                if code in ids:
                    t_changes[ids[code]] = (
                        1 if line[0] == "1" else 0
                    )

        flush()

    missing = [w for w in WANT if w not in ids.values()]

    return samples, missing


def main():
    if len(sys.argv) != 3:
        print(
            "Usage: python3 sw/check_vcd.py "
            "dump.vcd golden_log.txt"
        )
        sys.exit(1)

    vcd_path = sys.argv[1]
    golden_path = sys.argv[2]

    samples, missing = parse(vcd_path)

    if missing:
        print("ERROR: signals not found in VCD:", missing)
        sys.exit(1)

    valid = [
        s for s in samples
        if s.get("memwb_valid_q") == 1
    ]

    by_pc = {
        (s["memwb_pc4_q"] - 4) & 0xFFFFFFFF: s
        for s in valid
    }

    errors = 0

    with open(golden_path) as f:
        for line in f:
            p = line.split()

            if not p or p[0].startswith("#"):
                continue

            pc = int(p[0], 16)
            s = by_pc.get(pc)

            if s is None:
                print(
                    f"MISSING  pc={pc:#x}: "
                    "never retired in waveform"
                )
                errors += 1
                continue

            if p[1] == "R":
                rd = int(p[2])
                data = int(p[3], 16)

                ok = (
                    s["memwb_rd_addr_q"] == rd
                    and s["memwb_wb_data_q"] == data
                )

                got = (
                    f"x{s['memwb_rd_addr_q']}="
                    f"{s['memwb_wb_data_q']:08x}"
                )

                exp = f"x{rd}={data:08x}"

            else:
                addr = int(p[2], 16)
                data = int(p[3], 16)

                ok = (
                    s["memwb_store_addr_q"] == addr
                    and s["memwb_store_data_q"] == data
                )

                got = (
                    f"[{s['memwb_store_addr_q']:08x}]="
                    f"{s['memwb_store_data_q']:08x}"
                )

                exp = f"[{addr:08x}]={data:08x}"

            if not ok:
                print(
                    f"MISMATCH pc={pc:#x}: "
                    f"golden {exp}, waveform {got}"
                )
                errors += 1

    # Timing check: sequential retirement PCs.
    pcs = [
        s["memwb_pc4_q"] - 4
        for s in valid
    ]

    gaps = [
        (a, b)
        for a, b in zip(pcs, pcs[1:])
        if b - a != 4
    ]

    for a, b in gaps[:5]:
        print(
            f"TIMING   retire PC went "
            f"{a:#x} -> {b:#x} (stall/bubble/jump)"
        )

    print(
        f"{len(valid)} valid retire cycles, "
        f"{errors} value errors, "
        f"{len(gaps)} timing gaps"
    )

    if errors == 0 and not gaps:
        print("WAVEFORM VERIFIED")
    else:
        print("WAVEFORM CHECK FAILED")

    sys.exit(1 if errors or gaps else 0)


if __name__ == "__main__":
    main()
