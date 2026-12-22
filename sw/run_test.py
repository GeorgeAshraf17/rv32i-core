
#!/usr/bin/env python3
"""
run_test.py — Cross-platform RV32I RTL test runner.

Assembles .s programs automatically if needed, runs the compiled Verilator
simulation binary, and optionally compares retirement traces with the
golden model.

Supports Phases 0, 1, 2 and 3.
"""

import argparse
import difflib
import os
import subprocess
import sys


def main():
    parser = argparse.ArgumentParser(
        description="Run RV32I RTL vs Golden Model"
    )

    parser.add_argument(
        "program",
        help="Path to .s or .hex test program"
    )

    parser.add_argument(
        "--sim",
        default="obj_dir/Vtb_core",
        help="Path to Verilator binary"
    )

    parser.add_argument(
        "--max-cycles",
        type=int,
        default=1000
    )

    parser.add_argument(
        "--trap-vector",
        default=None,
        help="Optional trap handler PC"
    )

    parser.add_argument(
        "--expect-faults",
        type=int,
        default=None,
        help="Expected number of page faults (Phase 3)"
    )

    parser.add_argument(
        "--skip-golden",
        action="store_true",
        help="Skip golden-model retirement comparison"
    )

    args = parser.parse_args()

    # ---------------------------------------------------------
    # Assemble program if necessary
    # ---------------------------------------------------------

    prog_path = args.program

    if prog_path.endswith(".s"):
        hex_path = prog_path[:-2] + ".hex"

        print(f"== Assembling {prog_path} -> {hex_path} ==")

        subprocess.run(
            [
                sys.executable,
                "sw/asm.py",
                prog_path,
                "-o",
                hex_path,
            ],
            check=True,
        )
    else:
        hex_path = prog_path

    # ---------------------------------------------------------
    # Locate simulator
    # ---------------------------------------------------------

    sim_bin = args.sim

    if (
        os.name == "nt"
        and not sim_bin.endswith(".exe")
        and os.path.exists(sim_bin + ".exe")
    ):
        sim_bin += ".exe"

    if not os.path.exists(sim_bin):
        print(
            f"ERROR: Simulation binary '{sim_bin}' not found.",
            file=sys.stderr,
        )
        sys.exit(1)
    # ---------------------------------------------------------
    # Remove stale logs from previous simulations.
    # ---------------------------------------------------------

    for log_file in ("retire_log.txt", "golden_log.txt"):
        if os.path.exists(log_file):
            os.remove(log_file)

    # ---------------------------------------------------------
    # Run RTL simulation
    # ---------------------------------------------------------

    print(f"== Running RTL simulation on {hex_path} ==")

    sim_cmd = [
        sim_bin,
        f"+PROGRAM={hex_path}",
        f"+MAX_CYCLES={args.max_cycles}",
    ]

    if args.expect_faults is not None:
        sim_cmd.append(f"+EXPECT_FAULTS={args.expect_faults}")

    sim_result = subprocess.run(
        sim_cmd,
        capture_output=True,
        text=True,
    )

    print(sim_result.stdout, end="")
    print(sim_result.stderr, end="", file=sys.stderr)

    sim_output = sim_result.stdout + sim_result.stderr

    if sim_result.returncode != 0:
        print(
            f"FAIL: RTL simulation exited with code "
            f"{sim_result.returncode}",
            file=sys.stderr,
        )
        sys.exit(1)

    if "tb_core: EBREAK retired" not in sim_output:
        print(
            "FAIL: EBREAK was not observed in RTL simulation.",
            file=sys.stderr,
        )
        sys.exit(1)

    print("PASS: RTL simulation completed with EBREAK.")

    # ---------------------------------------------------------
    # Optional golden-model comparison
    # ---------------------------------------------------------

    if args.skip_golden:
        print("SKIP: Golden-model comparison disabled.")
        sys.exit(0)

    print(f"== Running golden model on {hex_path} ==")

    gm_cmd = [
        sys.executable,
        "sw/golden_model.py",
        hex_path,
        "--max-instrs",
        str(args.max_cycles),
        "--out",
        "golden_log.txt",
    ]

    if args.trap_vector is not None:
        gm_cmd += [
            "--trap-vector",
            args.trap_vector,
        ]

    subprocess.run(gm_cmd, check=True)

    # ---------------------------------------------------------
    # Read retirement traces
    # ---------------------------------------------------------

    with open("golden_log.txt", "r", encoding="utf-8") as f:
        golden_lines = f.readlines()

    with open("retire_log.txt", "r", encoding="utf-8") as f:
        rtl_lines = f.readlines()

    # ---------------------------------------------------------
    # Compare RTL and golden model
    # ---------------------------------------------------------

    diff = list(
        difflib.unified_diff(
            golden_lines,
            rtl_lines,
            fromfile="golden_log.txt",
            tofile="retire_log.txt",
        )
    )

    if not diff:
        print(
            f"PASS: {hex_path} matches golden_model.py "
            f"({len(rtl_lines)} retirements)."
        )
        sys.exit(0)

    print(
        f"FAIL: {hex_path} — RTL retirement trace "
        "does not match golden_model.py!"
    )

    sys.stdout.writelines(diff)
    sys.exit(1)


if __name__ == "__main__":
    main()
