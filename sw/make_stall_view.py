#!/usr/bin/env python3
"""make_stall_view.py - cut dump.vcd down to the signals needed to show a load-use stall.

Usage: python3 sw/make_stall_view.py [dump.vcd] [stall_view.vcd]
The output keeps the tb_core / hazard_unit_inst scope names, so
sw/check_stall_vcd.py also works on it.
"""
import sys

HZ_SIGS = ["idex_mem_read", "idex_rd_addr", "id_rs1_addr", "id_rs2_addr",
           "stall_if", "stall_id", "bubble_ex", "fwd_a_sel"]


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else "dump.vcd"
    dst = sys.argv[2] if len(sys.argv) > 2 else "stall_view.vcd"

    scope, header, tb_vars, hz_vars, keep = [], [], [], [], set()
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
                name = tok[4]
                if scope and scope[-1] == "tb_core" and name == "clk" and not tb_vars:
                    tb_vars.append(line.strip()); keep.add(tok[3])
                elif scope and scope[-1] == "hazard_unit_inst" and name in HZ_SIGS \
                        and not any(f" {name} " in v for v in hz_vars):
                    hz_vars.append(line.strip()); keep.add(tok[3])
            elif tok[0] == "$enddefinitions":
                break
            elif not seen_scope:
                header.append(line.rstrip("\n"))

        if len(hz_vars) < len(HZ_SIGS) or not tb_vars:
            print(f"FAIL: found clk={len(tb_vars)}, hazard signals={len(hz_vars)}/{len(HZ_SIGS)}")
            return 1

        with open(dst, "w") as out:
            out.write("\n".join(header) + "\n")
            out.write("$scope module tb_core $end\n")
            for v in tb_vars:
                out.write(v + "\n")
            out.write("$scope module hazard_unit_inst $end\n")
            for v in hz_vars:
                out.write(v + "\n")
            out.write("$upscope $end\n$upscope $end\n$enddefinitions $end\n")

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

    print(f"wrote {dst}: clk + {len(hz_vars)} hazard_unit_inst signals")
    return 0


if __name__ == "__main__":
    sys.exit(main())
