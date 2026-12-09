## 1. Phase 1: Pipeline Hazards, Forwarding & Load-Use Stalling

### 1.1 Design Summary

**Forwarding (`rtl/hazard_unit.sv`, muxes in `rtl/ex_stage.sv`).** Each EX-stage operand (`rs1`, `rs2`) gets a 2-bit select: `00` = ID/EX register value, `01` = EX/MEM result, `10` = MEM/WB result.

* **Priority:** EX/MEM is checked first, then MEM/WB, so when both stages write the same register the *newer* value wins (`addi x9,…,100` then `addi x9,…,25` then `add x10,x9,x9` gives 50). A clocked assertion in `core_top.sv` checks this for both operands.
* **Valid gating:** a stage forwards only when `valid && reg_write` (qualified in `core_top.sv`), so bubbles and squashed slots never forward.
* **Load in EX/MEM:** its data is not available yet, so EX/MEM forwarding is suppressed for a load (`2'b00`); the load-use stall covers that case.
* **JAL/JALR:** the EX/MEM forwarding value is `PC+4` when `wb_sel == WB_PC4`, otherwise the ALU result. JALR base registers are forwarded through the same muxes (`rs1_fwd` feeds the jump-target adder).
* **WB-to-ID bypass:** `regfile.sv` returns the write-back value when a read and the write-back hit the same register in the same cycle (3-instruction-apart RAW).

**`x0` protection.** `forward_sel` returns `00` when the source register is `x0`; the register file never writes `x0`; the load-use detector ignores loads whose destination is `x0` (so `lw x0, …` neither stalls nor corrupts `x0`); `id_stage.sv` forces unused source fields (`rs1_addr`/`rs2_addr`) to `x0`, which prevents false stalls.

**Load-use stall.** A stall is raised when a valid load is in EX, its `rd != x0`, and `rd` equals `rs1` or `rs2` of the instruction in ID. One signal pattern is produced: `stall_if` (PC holds), `stall_id` (IF/ID holds) and `bubble_ex` (ID/EX is cleared to an inert bubble). The load advances to MEM while the bubble passes through EX; the next cycle the consumer enters EX and receives the load data through MEM/WB forwarding. Each hazard costs **exactly one** cycle. After a stall the EX stage holds a bubble, so two stall cycles can never be adjacent; chained hazards (`lw → lw → lw → use`) stall on alternate cycles.

**Branch/jump interaction.** A taken JAL/JALR flushes IF/ID and ID/EX. Because everything fetched after a taken jump is squashed, a link value (`PC+4`) can never be forwarded to a younger instruction in Phase 1; the link register is consumed through the register file. JALR base forwarding and load-use into a JALR base *are* reachable and are tested.

### 1.2 Verification Testbenches & Test Cases

Every test is assembled by `sw/asm.py`, run on the Verilator model, and its retirement trace is diffed against `sw/golden_model.py`. In addition, `golden_log.txt` is diffed against a stored `tb/programs/<test>_expected.txt` (values were hand-computed and cross-checked), the exact number of load-use stalls is checked, and the waveform is checked cycle by cycle (see "Additional verification" below). Run everything with `make regress`.

| Test File (`.s`) | Target Hazard / Scenario | Expected Result | Load-use stalls | Status |
| :--- | :--- | :--- | :---: | :---: |
| `tb/programs/sample_hazards.s` | Baseline RAW + load-use (starter test) | Matches `golden_model.py` | 1 | PASS |
| `phase1_fwd_exmem.s` | EX/MEM forwarding on `rs1`, `rs2` and both | `x2=10, x3=10, x4=20` | 0 | PASS |
| `phase1_fwd_memwb.s` | MEM/WB forwarding on `rs1` and `rs2` | `x7=7, x8=3` | 0 | PASS |
| `phase1_fwd_priority.s` | EX/MEM must win over MEM/WB (same `rd`) | `x10 = 25+25 = 50` | 0 | PASS |
| `phase1_x0_protect.s` | Writes to `x0` ignored; no forwarding from `x0` | `x11=10, x13=4` | 0 | PASS |
| `phase1_wb_bypass.s` | WB-to-ID register-file bypass (3-instruction RAW) | `x17 = 43` | 0 | PASS |
| `phase1_lw_gap_use.s` | Load used 1 and 2 instructions later (MEM/WB fwd of load data on `rs1`/`rs2`; WB-to-ID bypass), no stall | `x4=21, x8=22, x11=25` | 0 | PASS |
| `phase1_store_fwd.s` | Forwarding into store data and store base; EX/MEM priority on store data; load → store base and load → store data stalls | `mem[0]=11, mem[4]=9, mem[8]=6, mem[16]=77, mem[20]=20, mem[24]=6` | 2 | PASS |
| `phase1_subword_loaduse.s` | `lb/lbu/lh/lhu` + `sb/sh` with load-use (rs1, store data, load base); sign/zero extension through the stall | `x3=ffffffff, x4=7e, x6=17e, x10=1007e` | 7 | PASS |
| `phase1_jump_hazards.s` | JALR base via EX/MEM and MEM/WB forwarding; load-use into a JALR base; wrong-path instructions after JAL/JALR never retire; call/return via link regs | targets `0x10, 0x2c, 0x3c, 0x5c, 0x68`; `x9` never written | 1 | PASS |
| `phase1_loaduse.s` | Load-use stalls: `rs1`, `rs2`, both, store data, load base, load overriding an older ALU writer | stalls in 6 distinct events | 6 | PASS |
| `phase1_loaduse_chain.s` | Chained `lw → lw → lw → use`: three separate hazard events on alternate cycles | `x3=8, x4=77, x5=154` | 3 | PASS |
| `phase1_hazards.s` | Combined suite: every scenario above incl. `lw x0`, chained load-use + forwarding | 40 retirements match golden | 7 | PASS |

**Additional verification (`sw/regress.sh`, `make regress`):**

* **Exact stall count** per test, taken from the testbench counters, plus a check that the VCD contains the same number of stall events.
* **Suite coverage enforcement:** the run fails if any required load-use counter is zero over the suite. Result: `load_use_stall_total` 26, `rs1_only` 16, `rs2_only` 6, `both` 4, `load_to_x0_no_stall` 1, `store_data` 4, `load_base` 5, `load_overrides_alu` 2.
* **Event-aware double-stall check** (`tb/tb_core.sv`, `sw/check_stall_vcd.py`): a stall event is one stalled consumer; the same consumer stalled in two consecutive cycles is an error, different consumers would be separate events.
* **Per-cycle waveform check** (`sw/check_stall_vcd.py dump.vcd`): every cycle the stall must be asserted exactly when a valid load in EX with `rd != x0` matches `rs1`/`rs2` in ID (no missing and no spurious stalls). Around every stall it checks: PC held, IF/ID (`pc`, `instr`, `valid`) held, ID/EX is a bubble in the next cycle, the load moves EX → MEM → WB (`valid`, `ctrl`, `rd`, `pc+4`), the consumer is released into EX one cycle after the bubble, and the bubble reaches MEM.
* **Mutation check** (`bash sw/mutation_check.sh`): five bugs are injected one at a time into a scratch copy of the RTL. All five are caught:

| Injected bug | Caught by |
| :--- | :--- |
| PC not held during stall | golden diff + waveform check |
| IF/ID not held during stall | golden diff + waveform check |
| No bubble inserted into ID/EX | golden diff + waveform check |
| Stall ignores `rs2` match | golden diff + waveform check |
| Load to `x0` causes a stall (performance bug, results still correct) | **waveform check only** |

**Waveform screenshots to include** (`make test PROGRAM=<file>`, then `gtkwave dump.vcd`; or `python3 sw/make_stall_view.py dump.vcd stall_view.vcd` and open `stall_view.vcd`, which contains only the relevant signals). Clock period is 10 ns, so the value sampled by rising edge *N* is visible in the cycle ending at *t* = 10·*N* − 5 ns.

1. **Forwarding muxes** — add `fwd_a_sel`, `fwd_b_sel` (under `hazard_unit_inst`):
   * `phase1_fwd_exmem.s`: cycle 5 `fwd_a=01`, cycle 6 `fwd_b=01`, cycle 7 both `01` (edges at 45, 55, 65 ns).
   * `phase1_fwd_memwb.s`: cycle 6 `fwd_a=10`, cycle 7 `fwd_b=10` (edges at 55, 65 ns).
   * `phase1_fwd_priority.s`: cycle 6 both selects `01` (EX/MEM wins), edge at 55 ns.
2. **Load-use stall** — `phase1_loaduse_chain.s`, signals `stall_if`, `stall_id`, `bubble_ex`, `pc_q`, `ifid_pc_q`, `idex_valid_q`, `idex_pc_q`, `exmem_valid_q`, `memwb_valid_q`. First stall is cycle 10 (edge at 95 ns): `lw x3` (0x1c) is held in ID, `lw x2` (0x18) is in EX, `pc_q` stays 0x20; next cycle `idex_valid_q = 0` (bubble) and `lw x2` is in MEM. Stalls occur at cycles 10, 12, 14 (95, 115, 135 ns): three events, one cycle apart.

*(Insert screenshots here, annotated with the instruction names.)*

### 1.3 Explicit AI Usage (Phase 1)

> **Team: this is a draft written from what happened in the review session. Edit it so it states exactly what your team did, and keep it honest.**

* **Tool(s) Used:** Claude (Anthropic) — [add any others used]
* **Prompts / Questions Asked:** [paste your real prompts]. Examples of what was asked: review the `phase1-hazard-tests` branch for completeness; add the missing hazard tests; make the load-use checker distinguish individual hazard events; make `regress.sh` fail on zero coverage counters; extend the waveform check beyond the stall signals.
* **AI Output Summary:** the five additional directed tests (`lw_gap_use`, `store_fwd`, `subword_loaduse`, `jump_hazards`, `loaduse_chain`), the rewritten `sw/check_stall_vcd.py`, the event-aware counters in `tb/tb_core.sv`, the new `sw/regress.sh`, `sw/mutation_check.sh`, and the updated `sw/make_stall_view.py`.
* **Verification & Corrections:**
  * Expected values for every new test were checked by hand (e.g. `0xff + 0x7f = 0x17e`, `0xffff + 0x7f = 0x1007e`) before the expected traces were saved; all new tests pass against the RTL and the golden model.
  * *Rejected / corrected AI suggestion:* the AI first proposed testing "JAL link (`PC+4`) forwarded to the next instruction". Analysis showed that path is unreachable, because every instruction fetched after a taken jump is flushed; it was replaced by JALR base-forwarding and load-use-into-JALR tests.
  * *Rejected AI/reviewer premise:* the claim that two consecutive stall cycles can be two different hazards does not occur in this pipeline (the bubble in EX prevents it). The checker was still made event-aware so it stays correct if the design changes; the chained test shows stalls fall on alternate cycles.
  * *Bug found in AI output:* the first version of the new VCD checker passed while checking nothing (clock value compared as string vs. integer, so no clock edge was detected). It was caught because the VCD stall count (0) disagreed with the testbench counter (6). The fix makes the checker fail if no clock edges are found, and `regress.sh` cross-checks the VCD event count against the testbench counter.
  * The new waveform checks were validated with the mutation script (five injected bugs, all caught); the load-to-`x0` bug is visible only in the waveform check.
  * Known limitation found: `sw/golden_model.py` raises `OverflowError` for `sb`/`sh` when the stored register value does not fit the store size, so the sub-word tests store only values that fit.
