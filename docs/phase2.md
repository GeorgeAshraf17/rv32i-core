# Phase 2: Branches, Exceptions, Branch Prediction

## 1. Predictor architecture
- 64 entries, direct-mapped, indexed by PC[7:2], tagged with PC[31:8].
  The tag is 24 bits wide. After reset every entry is invalid and its counter is 01 (weakly not-taken).
- Each entry: valid bit, tag, 32-bit BTB target, 2-bit saturating BHT counter.
- Fetch: on a BTB hit with BHT >= 2 the next PC is the stored target; otherwise PC+4.
  PC priority: EX redirect > prediction > PC+4.
- Update (EX, every branch): hit -> counter +/-1 (saturating), target refreshed on taken.
  Miss -> allocate entry, counter = 10 if taken, 01 if not taken.
- A target that is not 4-byte aligned is never learned, so it resolves in EX and traps.
- The prediction (taken, target) travels with the instruction through IF/ID and ID/EX.
- In EX a branch redirects only on misprediction (wrong direction or wrong target):
  IF/ID and ID/EX become bubbles. jal/jalr always redirect.

## 2. Exception detection and flushing
- All traps are detected in EX: illegal instruction, ECALL, misaligned load/store
  (from the ALU address and access size), and misaligned taken jump/branch target
  (jal, jalr, or a branch whose condition holds; a not-taken branch never traps).
- The trapping instruction becomes a bubble in EX/MEM (valid and all control cleared),
  so it writes no register and no memory, and it is not recorded as retired.
- The PC is redirected to the fixed handler 0x100 through the same path as a taken jump
  (IF/ID and ID/EX flushed). The trap has priority over any misprediction redirect.
- Instructions older than the trapping one complete; younger ones are flushed (precise).
- The decoder validates full encodings: shift-immediates (funct7), R-type (funct7+funct3),
  branch/load/store funct3, JALR funct3, and SYSTEM (only ECALL and EBREAK are legal).
- The golden model applies the same rules (including checking jump targets before rd is written).

## 3. Results
Cycles, same program, static not-taken vs BHT+BTB:

| Program | Static cycles | Static mispred | BHT+BTB cycles | BHT+BTB mispred |
|---|---|---|---|---|
| sample_branch | 31 | 4/5 | 27 | 2/5 |
| phase2_pred_loops | 96 | 13/20 | 92 | 11/20 |

Instructions executed (testbench WB counter, includes branches and ebreak): 20 and 67.
CPI static -> dynamic: sample_branch 1.55 -> 1.35; phase2_pred_loops 1.43 -> 1.37.
The golden/retire log counts only instructions with an architectural effect (14 and 46).

Regression: Phase 2 script 23/23 PASS (exit code 0, includes the legal-shift test and the predictor unit test); Phase 1 `make regress` ALL PASSED;
predictor unit test (tb/tb_bpred.sv) all checks PASS; build has 0 Verilator warnings/errors.
Logs: docs/phase2_regress_log.txt, docs/phase1_regress_log.txt, docs/bpred_unit_test_log.txt.

## 4. Verification of the checks themselves
- Negative test: disabling the trap squash made the write-protection assertion fail.
- Negative test: removing the misaligned-target term made 3 tests fail (script exit code 1).

## 5. Limitations
- Fixed trap vector 0x100, no CSRs (no mepc/mcause), no return from trap.
- 2-bit counters without history: alternating branches predict poorly
  (phase2_pred_loops improves only ~4%).
- Direct-mapped BTB: PCs that alias on PC[7:2] evict each other.
- jal/jalr are not predicted (they always redirect from EX).
- RV32I only: no compressed instructions, no M/A extensions.
- Samples are small; misprediction rates are not statistically meaningful.
