#!/usr/bin/env python3
"""check_stall_vcd.py - verify load-use stalls in dump.vcd last exactly one cycle.

Usage: python3 sw/check_stall_vcd.py dump.vcd [expected_stall_count]
Note: Verilator gives aliased signals the same VCD id, so we map name -> id.
"""
import sys

NAMES = ["stall_if", "stall_id", "bubble_ex"]
HZ = "hazard_unit_inst."


def main():
    path = sys.argv[1]
    expected = int(sys.argv[2]) if len(sys.argv) > 2 else None

    scope, name_id = [], {}
    clk_id = None
    samples = []
    state = {}
    cycle = 0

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
                if full.endswith("tb_core.clk"):
                    clk_id = tok[3]
                for n in NAMES:
                    if full.endswith(HZ + n):
                        name_id[n] = tok[3]
            elif tok[0] == "$enddefinitions":
                break
        if clk_id is None or len(name_id) < 3:
            print("FAIL: could not find clk / hazard_unit_inst stall signals in VCD")
            print("found:", name_id, "clk:", clk_id)
            return 1

        watch = set(name_id.values())
        changes = {}
        prev_clk = "0"

        def flush():
            nonlocal prev_clk, cycle
            if not changes:
                return
            new_clk = changes.get(clk_id, prev_clk)
            if prev_clk == "0" and new_clk == "1":
                cycle += 1   # state still holds the pre-edge values
                samples.append((cycle,) + tuple(state.get(name_id[n], "0") for n in NAMES))
            prev_clk = new_clk
            for k, v in changes.items():
                if k in watch:
                    state[k] = v
            changes.clear()

        for line in f:
            line = line.strip()
            if not line:
                continue
            if line[0] == "#":
                flush()
            elif line[0] in "01xz" and len(line) > 1:
                changes[line[1:]] = line[0]
        flush()

    ok = True
    runs, cur = [], 0
    for c, a, b, d in samples:
        if not (a == b == d):
            print(f"FAIL: cycle {c}: stall_if/stall_id/bubble_ex disagree ({a},{b},{d})")
            ok = False
        if a == "1":
            cur += 1
            if cur == 1:
                runs.append(c)
        else:
            cur = 0
        if cur > 1:
            print(f"FAIL: cycle {c}: stall lasted more than one cycle")
            ok = False

    print(f"stall events found in VCD: {len(runs)} at cycles {runs}")
    if expected is not None and len(runs) != expected:
        print(f"FAIL: expected {expected} stall events")
        ok = False
    print("PASS: every load-use stall is exactly one cycle" if ok else "FAIL")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
