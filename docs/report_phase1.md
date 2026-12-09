## 1. Phase 1: Pipeline Hazards, Forwarding & Load-Use Stalling

### 1.1 Design Summary

**Forwarding (`rtl/hazard_unit.sv`, muxes in `rtl/ex_stage.sv`).** Each EX-stage operand (`rs1`, `rs2`) gets a 2-bit select: `00` = ID/EX register value, `01` = EX/MEM result, `10` = MEM/WB result.

* **Priority:** EX/MEM is checked first, then MEM/WB, so when both stages write the same register the *newer* value wins (`addi x9,…,100` then `addi x9,…,25` then `add x10,x9,x9` gives 50). A clocked assertion in `core_top.sv` checks this for both operands.
* **Valid gating:** a stage forwards only when `valid && reg_write` (qualified in `core_top.sv`), so bubbles and squashed slots never forward.
* **Load in EX/MEM:** its data is not available yet, so EX/MEM forwarding is suppressed for a load (`2'b00`); the load-use stall covers that case.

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

