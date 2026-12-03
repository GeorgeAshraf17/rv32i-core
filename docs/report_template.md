# RV32I Pipelined Processor — Final Project Report

---

## Cover Page

* **Course:** [EECG341] Advanced Processor Architecture (Cairo University — Faculty of Engineering - EECE Department)
* **Project:** 5-Stage Pipelined RV32I Processor 
* **Group Name:** `[Insert Group Name]`
* **Demo Video Link:** `[Insert Google Drive / Unlisted YouTube Link — Ensure View Access Is Enabled]`

### Group Members & Contributions

| # | Full Name | Student ID | Primary Contribution(s) |
| :---: | :--- | :--- | :--- |
| 1 | | | |
| 2 | | | |
| 3 | | | |
| 4 | | | |
| 5 | | | |
| 6 | | | |

---

## 0. Phase 0: Baseline Hazard-Free Datapath Verification

### 0.1 Test Program Design (`tb/programs/phase0_basic.s`)
The [35-instruction program](../tb/programs/phase0_basic.s) uses independent instructions and NOPs to leave at least three intervening instructions between each register write and its next read. It executes straight through to `ebreak` and uses aligned word addresses from 0 to 16.

The ALU tests cover arithmetic, bitwise operations, shifts and comparisons. For example, comparing −8 with 5 gives 1 for signed `slt` and 0 for unsigned `sltu`. A `lui` and `addi` form `0x12345678` for a store/load round trip. The final sequence adds two loaded values (17 and 7), stores 24 at address 16 and reads it back into x21.

### 0.2 Verification Results & Waveforms

Verilator 5.054 ran the starter processor RTL under MSYS2 UCRT64. The simulator used the alternate libstdc++ string ABI to resolve a linker error. The testbench initializes and toggles the clock in the same process to resolve the clock initialization warning.

```bash
make test PROGRAM=tb/programs/phase0_basic.s
```

```text
tb_core: EBREAK retired at PC=0x00000088 after 38 cycles (tb/programs/phase0_basic.hex)
PASS: tb/programs/phase0_basic.hex matches golden_model.py (26 retirements).
```

The 26 trace entries cover 21 register writes and five stores. The last entry, `00000084 R 21 00000018`, records the final load.

![Phase 0 waveform showing the final load moving through the pipeline and writing x21](phase0-waveform.png)

The figure shows the 330–385 ns interval from the simulation's `dump.vcd`. Follow PC `0x84` through IF, ID and EX at 335, 345 and 355 ns. The MEM and WB pipeline registers hold PC + 4, so the same instruction appears as `0x88` at 365 and 375 ns. At 375 ns writeback is enabled, the destination is `0x15` (x21) and the data is `0x18` (24).

### 0.3 Explicit AI Usage (Phase 0)

OpenAI Codex drafted the assembly in response to “phase 0”. Follow-up requests asked how to check Phase 0 against the repository criteria and how to fix the failed build. Codex checked the register spacing, corrected the hexadecimal operand for the assembler's `lui` encoding, and adjusted the simulator build and testbench clock. Verification compared the full RTL retirement trace with the Python golden model and checked the final load in the VCD. Codex rendered the figure from those signal transitions and drafted this section.

---

## 1. Phase 1: Pipeline Hazards, Forwarding & Load-Use Stalling

### 1.1 Design Summary
* Briefly describe your `rtl/hazard_unit.sv` forwarding priority (`EX/MEM` vs. `MEM/WB`), `x0` handling, and load-use stall/bubble insertion.

### 1.2 Verification Testbenches & Test Cases
| Test File (`.s`) | Target Hazard / Scenario | Expected Result | Status (PASS/FAIL) |
| :--- | :--- | :--- | :---: |
| `tb/programs/sample_hazards.s` | Baseline RAW + load-use | Matches `golden_model.py` | |
| `tb/programs/...` | | | |

* Include key waveform screenshots (`dump.vcd`) demonstrating forwarding muxes (`fwd_a_sel`, `fwd_b_sel`) and load-use stalling (`stall_if`, `stall_id`, `bubble_ex`).

### 1.3 Explicit AI Usage (Phase 1)
* **Tool(s) Used:**
* **Prompts / Questions Asked:**
* **AI Output Summary:**
* **Verification & Corrections:** Explain what you checked against Verilator waveforms or the RV32I spec, and any bugs/inaccuracies you corrected or rejected.

---

## 2. Phase 2: Exceptions & Branch Prediction

### 2.1 Design Summary
* **Exceptions:** Explain how illegal instructions, `ECALL`, and misaligned memory accesses trigger precise pipeline flushes and PC redirect to your handler address.
* **Branch Predictor:** Describe your `rtl/branch_predictor.sv` architecture (BHT size, 2-bit saturating counter FSM, BTB structure, and misprediction recovery).

### 2.2 Verification Testbenches, Test Cases & CPI Comparison
| Test File (`.s`) | Target Scenario (Branch / Exception / Shadow) | Expected Behavior | Status (PASS/FAIL) |
| :--- | :--- | :--- | :---: |
| `tb/programs/sample_branch.s` | Loop branch (`BNE`) | `mem[4] == 15` | |
| `tb/programs/...` | Exception inside branch shadow | No wrong-path retirement | |

**Static (Always Not-Taken) vs. Dynamic (2-Bit Predictor) Comparison:**

| Benchmark | Predictor Type | Total Cycles | Retired Instrs | CPI | Misprediction Rate (%) |
| :--- | :--- | :---: | :---: | :---: | :---: |
| | Static Not-Taken | | | | |
| | Dynamic 2-Bit + BTB | | | | |

### 2.3 Explicit AI Usage (Phase 2)
* **Tool(s) Used:**
* **Prompts / Questions Asked:** (e.g., corner-case exception-in-branch-shadow scenarios)
* **AI Output Summary:**
* **Verification & Corrections:** Which AI-proposed scenarios were actually reachable in your microarchitecture, and how did you verify them in simulation?

---

## 3. Phase 3: Memory Hierarchy (Caches & TLB)

### 3.1 Design Summary
* **Cache (`rtl/cache.sv`):** Organization (direct-mapped vs. 2-way, block size, number of sets, replacement/write policy, backing memory latency).
* **TLB (`rtl/tlb.sv`):** Number of entries, page size, replacement policy, and page-table walk mechanism (hardware walker vs. software-managed).

### 3.2 Verification Testbenches, Test Cases & Hit-Rate Measurements
| Test File / Trace | Access Pattern (Spatial / Temporal / Conflict) | Cache Hit Rate (%) | TLB Hit Rate (%) | CPI Impact |
| :--- | :--- | :---: | :---: | :---: |
| | | | | |

* Include waveform screenshots showing a cache miss stall (`resp_ready == 0`) followed by line fill and hit, and a TLB hit vs. miss.

### 3.3 Explicit AI Usage (Phase 3)
* **Tool(s) Used:**
* **Prompts / Questions Asked:** (e.g., generating memory-access stimulus/traces or debugging cache FSMs)
* **AI Output Summary:**
* **Verification & Corrections:** How you verified the stimulus locality distribution and cache/TLB correctness.

---

## 4. Bonus: Assertions & Functional Coverage (Optional)

*(Complete this section if your group attempted the Bonus track.)*

### 4.1 Pipeline Invariants & Assertions
List the Verilator-compatible assertions (`assert(...)` / clocked checks) added (e.g., no instruction retires twice, no forwarding from squashed instructions, PC redirect within $N$ cycles on exception).

### 4.2 Functional Coverage Results
Report the coverage points exercised (hazard types, exception causes, branch outcomes, cache/TLB hits and misses) using Verilator `--coverage` or custom cover counters.

### 4.3 Explicit AI Usage (Bonus)
* **Tool(s) Used / Prompts / Verification & Corrections:**
