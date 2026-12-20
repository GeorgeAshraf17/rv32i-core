#!/usr/bin/env python3
"""
phase3_regress.py - Phase 3 (address translation) regression.

  python3 sw/phase3_regress.py          (or: make phase3)

Runs, each with a clear PASS/FAIL line:
  1. RTL lint (Verilator -Wall) of the translation files
  2. unit testbenches: tb_tlb, tb_page_table_walker,
     tb_address_translation, tb_mem_stage
  3. core-level programs (tb_core built with the TEST-ONLY reference
     hazard unit tb/ref/hazard_unit_ref.sv so stall+forwarding can be
     exercised even while rtl/hazard_unit.sv is still the Phase 1 stub):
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
    "tb_mem_stage":           PKG + ["rtl/dmem.sv"] + XLATE + ["rtl/mem_stage.sv"],
}
CORE = PKG + ["rtl/regfile.sv", "rtl/alu.sv", "rtl/imem.sv", "rtl/dmem.sv",
              "rtl/if_stage.sv", "rtl/id_stage.sv", "rtl/ex_stage.sv"] + XLATE + \
       ["rtl/mem_stage.sv", "rtl/wb_stage.sv", "tb/ref/hazard_unit_ref.sv",
        "rtl/branch_predictor.sv", "rtl/cache.sv", "rtl/core_top.sv"]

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
    lint_srcs = [f if "hazard_unit_ref" not in f else "rtl/hazard_unit.sv" for f in CORE]
    r = run([VER, "--lint-only", "-Wall", "-Wno-DECLFILENAME", "-Wno-UNUSEDSIGNAL",
             "-Wno-UNUSEDPARAM", "--timescale", "1ns/1ps", "--top-module", "core_top"]
            + lint_srcs)
    if r.returncode != 0:
        print(r.stdout + r.stderr)
    record("lint: core_top + translation RTL (-Wall)", r.returncode == 0)

    # 2. unit testbenches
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

    # 3. core-level programs
    ok, core = build("tb_core", CORE + ["tb/tb_core.sv"], ["--trace"])
    if not ok:
        record("tb_core build", False)
    else:
        # 3a. translation stalls + forwarding vs golden model
        prog = "tb/programs/phase3_translation"
        subprocess.run([PY, "sw/asm.py", prog + ".s", "-o", prog + ".hex"],
                       check=True, capture_output=True)
        r = run([core, f"+PROGRAM={prog}.hex", "+MAX_CYCLES=500", "+TLB_COV"])
        sim_ok = r.returncode == 0 and "PASS: core run finished" in r.stdout
        run([PY, "sw/golden_model.py", prog + ".hex", "--out", "golden_log.txt"])
        same = open("golden_log.txt").read() == open("retire_log.txt").read()
        if not (sim_ok and same):
            print(r.stdout[-1500:])
        record("core: phase3_translation.s == golden model (stall/resume/forwarding)",
               sim_ok and same)

        # 3b. page faults: no side effects, exactly 2 faults
        prog = "tb/programs/phase3_page_fault"
        subprocess.run([PY, "sw/asm.py", prog + ".s", "-o", prog + ".hex"],
                       check=True, capture_output=True)
        r = run([core, f"+PROGRAM={prog}.hex", "+MAX_CYCLES=500", "+EXPECT_FAULTS=2"])
        sim_ok = r.returncode == 0 and "PASS: core run finished" in r.stdout
        same = open(prog + ".expected").read() == open("retire_log.txt").read()
        if not (sim_ok and same):
            print(r.stdout[-1500:])
        record("core: phase3_page_fault.s (faulting ld/st have no side effects)",
               sim_ok and same)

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