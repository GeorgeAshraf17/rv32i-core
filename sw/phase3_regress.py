#!/usr/bin/env python3
"""
phase3_regress.py - Phase 3 (address translation) regression.

  python3 sw/phase3_regress.py          (or: make phase3)

Runs, each with a clear PASS/FAIL line:
  1. RTL lint (Verilator -Wall) of the translation files
  2. unit testbenches: tb_tlb, tb_page_table_walker,
     tb_address_translation, tb_mem_stage, tb_cache
  3. core-level programs using the real rtl/hazard_unit.sv:
       - phase3_translation.s : retirement trace must equal golden model
       - phase3_page_fault.s  : trace must equal tb/programs/*.expected
                                and exactly 2 page faults must be seen
Exit status is 0 only if EVERYTHING passes.
"""
import os, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
BUILD = "build_phase3"
VER = os.environ.get("VERILATOR", "verilator")
PY = sys.executable

TB_FLAGS = ["--binary", "--timing", "--assert", "-Wall", "--timescale", "1ns/1ps",
            "-Wno-DECLFILENAME", "-Wno-UNUSEDSIGNAL", "-Wno-UNUSEDPARAM",
            "-Wno-WIDTH", "-Wno-INITIALDLY", "-Wno-BLKSEQ", "-Wno-SYNCASYNCNET"]
PKG = ["rtl/rv32i_pkg.sv"]
XLATE = ["rtl/tlb.sv", "rtl/page_table_walker.sv", "rtl/address_translation.sv"]

UNIT = {
    "tb_tlb":                 PKG + ["rtl/tlb.sv"],
    "tb_page_table_walker":   PKG + ["rtl/page_table_walker.sv"],
    "tb_address_translation": PKG + XLATE,
    "tb_mem_stage":           PKG + ["rtl/dmem.sv"] + XLATE + ["rtl/cache.sv", "rtl/dmem_ctrl.sv", "rtl/mem_stage.sv"],
}
CORE = PKG + ["rtl/regfile.sv", "rtl/alu.sv", "rtl/imem.sv", "rtl/dmem.sv",
              "rtl/if_stage.sv", "rtl/id_stage.sv", "rtl/ex_stage.sv"] + XLATE + \
       ["rtl/mem_stage.sv", "rtl/wb_stage.sv", "rtl/hazard_unit.sv",
        "rtl/branch_predictor.sv", "rtl/cache.sv", "rtl/dmem_ctrl.sv", "rtl/core_top.sv"]

results = []

def run(cmd, **kw):
    return subprocess.run(cmd, capture_output=True, text=True, **kw)

def record(name, ok, detail=""):
    results.append((name, ok))
    print(f"[{'PASS' if ok else 'FAIL'}] {name}" + (f"  - {detail}" if detail else ""))

def build(top, srcs, extra=()):
    mdir = f"{BUILD}/{top}"
    r = run([VER] + TB_FLAGS + list(extra) + ["--top-module", top, "--Mdir", mdir] + srcs)
    if r.returncode != 0:
        print(r.stdout + r.stderr)
    return r.returncode == 0, f"{mdir}/V{top}"

def main():
    os.makedirs(BUILD, exist_ok=True)

    # 1. lint the real RTL (rtl/hazard_unit.sv, not the test-only reference)
    lint_srcs = CORE
    r = run([VER, "--lint-only", "-Wall", "-Wno-DECLFILENAME", "-Wno-UNUSEDSIGNAL",
             "-Wno-UNUSEDPARAM", "--timescale", "1ns/1ps", "--top-module", "core_top"]
            + lint_srcs)
    if r.returncode != 0:
        print(r.stdout + r.stderr)
    record("lint: core_top + translation RTL (-Wall)", r.returncode == 0)

    # 2. unit testbenches
    UNIT["tb_cache"] = PKG + ["rtl/dmem.sv", "rtl/dmem_ctrl.sv", "rtl/cache.sv"]
    for tb, srcs in UNIT.items():
        ok, exe = build(tb, srcs + [f"tb/{tb}.sv"])
        if not ok:
            record(tb, False, "build failed"); continue
        r = run([exe])
        out = r.stdout + r.stderr
        good = r.returncode == 0 and "PASS:" in out and "FAIL" not in out
        if not good:
            print(out[-3000:])
        record(tb, good)

    # 3. core-level programs + functional coverage
    ok, core = build("tb_core", CORE + ["tb/tb_core.sv"], ["--trace"])
    coverage_runs = []

    def run_core_program(name, stem, expected_faults=0):
        prog = f"tb/programs/{stem}"
        subprocess.run(
            [PY, "sw/asm.py", prog + ".s", "-o", prog + ".hex"],
            check=True, capture_output=True
        )
        r = run([
            core, f"+PROGRAM={prog}.hex", "+MAX_CYCLES=500",
            f"+EXPECT_FAULTS={expected_faults}"
        ])
        out = r.stdout + r.stderr
        sim_ok = r.returncode == 0 and "PASS: core run finished" in out

        import re
        match = re.search(r"FCOV:\s*(.*)", out)
        counters = {}
        if match:
            for item in match.group(1).split():
                if "=" in item:
                    key, value = item.split("=", 1)
                    counters[key] = int(value)

        good = sim_ok and bool(counters)
        if not good:
            print(out[-2000:])
        record(f"core coverage run: {name}", good)
        if good:
            coverage_runs.append(counters)
        return good, prog

    if not ok:
        record("tb_core build", False)
    else:
        # Translation regression + golden-model comparison.
        good, prog = run_core_program(
            "phase3_translation", "phase3_translation"
        )
        if good:
            subprocess.run(
                [PY, "sw/golden_model.py", prog + ".hex", "--out", "golden_log.txt"],
                check=True, capture_output=True
            )
            same = open("golden_log.txt").read() == open("retire_log.txt").read()
            record(
                "core: phase3_translation.s == golden model",
                same
            )
            if not same:
                print("Translation retirement trace differs from golden model.")

        # Page-fault regression + expected retirement trace.
        good, prog = run_core_program(
            "phase3_page_fault", "phase3_page_fault", expected_faults=2
        )
        if good:
            same = (
                open(prog + "_expected.hex").read()
                == open("retire_log.txt").read()
            )
            record(
                "core: phase3_page_fault.s (faulting accesses have no side effects)",
                same
            )
            if not same:
                print("Page-fault retirement trace differs from expected trace.")

        # Dedicated functional-coverage programs.
        run_core_program("load-use hazards", "phase1_loaduse_chain")
        run_core_program("taken and not-taken branches", "phase2_branch_all")
        run_core_program("ECALL exception", "phase2_trap_ecall")
        run_core_program("illegal-instruction exception", "phase2_trap_illegal")

        # Aggregate counters across all successful core programs.
        totals = {}
        for counters in coverage_runs:
            for key, value in counters.items():
                totals[key] = totals.get(key, 0) + value

        required_bins = [
            "load_use", "branch_taken", "branch_not_taken", "ex_trap",
            "page_fault", "cache_hit", "cache_miss", "tlb_hit",
            "tlb_miss", "page_walk"
        ]
        missing = [key for key in required_bins if totals.get(key, 0) <= 0]

        print("FUNCTIONAL COVERAGE TOTALS:")
        for key in required_bins:
            print(f"  {key}: {totals.get(key, 0)}")

        record(
            "functional coverage: all required bins hit",
            not missing,
            "missing: " + ", ".join(missing) if missing else "all bins hit"
        )

    failed = [n for n, ok in results if not ok]
    print("=" * 60)
    if failed:
        print(f"PHASE 3 REGRESSION: FAIL ({len(failed)}/{len(results)} failed)")
        for n in failed:
            print("   -", n)
        sys.exit(1)
    print(f"PHASE 3 REGRESSION: PASS ({len(results)}/{len(results)})")

if __name__ == "__main__":
    main()