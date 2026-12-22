
# 5-Stage Pipelined RV32I Processor

A 32-bit RISC-V processor implementing a five-stage in-order pipeline, developed using SystemVerilog and verified with Verilator.

The project extends a baseline RV32I datapath with pipeline hazard handling, dynamic branch prediction, exception handling, data caching, and virtual-to-physical address translation.

---

## Table of Contents

- [Overview](#overview)
- [Architecture](#architecture)
- [Implemented Features](#implemented-features)
- [Memory Hierarchy](#memory-hierarchy)
- [Performance Monitoring](#performance-monitoring)
- [Verification and Testing](#verification-and-testing)
- [Repository Structure](#repository-structure)
- [Requirements](#requirements)
- [Getting Started](#getting-started)
- [Running Tests](#running-tests)
- [Waveform Inspection](#waveform-inspection)
- [Documentation](#documentation)
- [Team Contributions](#team-contributions)
- [Acknowledgment](#acknowledgment)

---

## Overview

This project implements a five-stage pipelined RV32I processor as part of the EECG341 Advanced Processor Architecture course at Cairo University.

The processor follows the classic five-stage pipeline:

1. **IF – Instruction Fetch:** Fetches instructions and performs branch prediction.
2. **ID – Instruction Decode:** Decodes instructions, generates control signals, and reads registers.
3. **EX – Execute:** Performs ALU operations, evaluates branches, and handles forwarding.
4. **MEM – Memory Access:** Handles memory operations, address translation, and cache accesses.
5. **WB – Write Back:** Writes execution and memory results back to the register file.

The implementation focuses on improving pipeline performance while maintaining correct architectural execution through hazard detection, forwarding, pipeline flushing, and memory-stall handling.

## Architecture

### Processor Pipeline

The processor uses an in-order five-stage architecture with pipeline registers between consecutive stages.

```text
                 ┌───────────────────────────────┐
                 │       Branch Predictor        │
                 │         BHT + BTB             │
                 └───────────────┬───────────────┘
                                 │
                                 ▼
┌────────┐   ┌────────┐   ┌────────┐   ┌────────┐   ┌────────┐
│   IF   │──▶│   ID   │──▶│   EX   │──▶│  MEM   │──▶│   WB   │
│ Fetch  │   │ Decode │   │ Execute│   │ Memory │   │Writeback│
└────────┘   └────────┘   └────────┘   └────────┘   └────────┘
                  ▲          │           │
                  │          │           │
                  └──────────┘           ▼
               Forwarding          ┌──────────────┐
               & Hazard            │ Address      │
               Detection           │ Translation  │
                                   │ TLB + PTW    │
                                   └──────┬───────┘
                                          │
                                          ▼
                                   ┌──────────────┐
                                   │  Data Cache  │
                                   └──────┬───────┘
                                          │
                                          ▼
                                   ┌──────────────┐
                                   │ Main Memory  │
                                   └──────────────┘
```

### Pipeline Control

The processor includes:

- EX/MEM and MEM/WB data forwarding.
- Forwarding priority handling.
- Register zero (`x0`) protection.
- One-cycle load-use hazard detection and stalling.
- Pipeline flushing on control-flow redirects.
- Dynamic branch prediction.
- Pipeline freezing during memory and translation stalls.
- Prevention of duplicate instruction retirement during stalls.

## Implemented Features

### Phase 0 – Baseline Processor

- Five-stage RV32I datapath.
- Instruction fetch, decode, execution, memory, and writeback.
- Register file with 32 general-purpose registers.
- ALU operations and immediate generation.
- Instruction and data memory.
- Golden-model-based execution verification.

### Phase 1 – Pipeline Hazards

- Data forwarding from EX/MEM and MEM/WB.
- Forwarding priority resolution.
- Load-use hazard detection.
- One-cycle pipeline stall and bubble insertion.
- Register zero protection.
- Directed assembly tests for data dependencies.

### Phase 2 – Branch Prediction and Exceptions

- RV32I conditional branch support.
- Dynamic branch prediction using a 2-bit saturating-counter predictor.
- Branch Target Buffer (BTB).
- Branch misprediction detection and recovery.
- Exception detection and pipeline flushing.
- ECALL and illegal-instruction handling.
- Misaligned control-flow and memory-access handling.
- Static versus dynamic branch prediction performance evaluation.

### Phase 3 – Memory Hierarchy

#### Data Cache

- 2-way set-associative cache.
- 8 cache sets.
- 16-byte cache blocks.
- LRU replacement policy.
- Write-through policy.
- Write-allocate policy.
- Configurable backing-memory latency.

#### Address Translation

- 8-entry Translation Lookaside Buffer (TLB).
- Virtual-to-physical address translation.
- Single-level page table.
- Hardware page-table walker.
- TLB refill and invalidation.
- TLB flush support.
- Page-fault detection.
- Pipeline stalling during translation and memory operations.

> **Note:** The current page-fault implementation suppresses the faulting memory instruction's architectural side effects. A complete precise architectural page-fault handler remains a limitation to address if required by the final specification.

## Memory Hierarchy

The memory access path is organized as follows:

```text
        Virtual Address
               │
               ▼
        ┌─────────────┐
        │     TLB     │
        └──────┬──────┘
               │
          TLB Hit?
           /     \
         Yes      No
          │        │
          │        ▼
          │  ┌──────────────┐
          │  │ Page Table   │
          │  │ Walker       │
          │  └──────┬───────┘
          │         │
          │    TLB Refill
          │         │
          └────┬────┘
               │
               ▼
        Physical Address
               │
               ▼
        ┌─────────────┐
        │ Data Cache  │
        └──────┬──────┘
               │
          Cache Hit?
           /     \
         Yes      No
          │        │
          │        ▼
          │  ┌─────────────┐
          │  │ Main Memory │
          │  └──────┬──────┘
          │         │
          │     Cache Refill
          │         │
          └────┬────┘
               │
               ▼
          MEM Response
```

Address translation takes place before the physical-address cache lookup. A memory request waits until the required translation and memory response are available.

## Performance Monitoring

The processor includes performance counters for monitoring memory hierarchy behavior.

| Counter | Description |
|---|---|
| `cycle_count` | Total processor cycles |
| `instret_count` | Retired instructions |
| `perf_cache_accesses` | Cache accesses |
| `perf_cache_hits` | Cache hits |
| `perf_cache_misses` | Cache misses |
| `perf_cache_refills` | Cache refills |
| `perf_tlb_hits` | TLB hits |
| `perf_tlb_misses` | TLB misses |
| `perf_page_walks` | Page-table walks |
| `perf_mem_stall_cycles` | Memory-related stall cycles |
| `perf_translation_stall_cycles` | Translation-related stall cycles |

These counters can be used to evaluate cache and TLB behavior and analyze their impact on processor performance.

## Verification and Testing

The project uses a combination of directed testbenches, assembly programs, assertions, and a software golden reference model.

### Verification Strategy

- **RTL Simulation:** Verilator.
- **Reference Verification:** Python-based RV32I golden model.
- **Assembly Programs:** Custom RV32I assembler.
- **Waveform Analysis:** GTKWave.
- **Assertions:** SystemVerilog assertions and checks.
- **Functional Coverage:** Custom event counters and coverage aggregation.

### Phase 3 Regression

The Phase 3 regression script performs:

1. RTL linting using Verilator.
2. TLB unit testing.
3. Page-table walker unit testing.
4. Address translation unit testing.
5. Memory-stage unit testing.
6. Cache unit testing.
7. Core-level translation regression.
8. Page-fault regression.
9. Load-use, branch, and exception coverage tests.
10. Functional coverage-bin validation.

The regression exits with a nonzero status if any required test fails.

### Functional Coverage

The regression tracks the following events:

- Load-use hazards.
- Taken and not-taken branches.
- Exceptions.
- Page faults.
- Cache hits and misses.
- TLB hits and misses.
- Page-table walks.

---

## Repository Structure

```text
RV32I-Pipelined-Processor/
│
├── rtl/
│   ├── rv32i_pkg.sv
│   ├── regfile.sv
│   ├── alu.sv
│   ├── imem.sv
│   ├── dmem.sv
│   ├── dmem_ctrl.sv
│   ├── if_stage.sv
│   ├── id_stage.sv
│   ├── ex_stage.sv
│   ├── mem_stage.sv
│   ├── wb_stage.sv
│   ├── hazard_unit.sv
│   ├── branch_predictor.sv
│   ├── cache.sv
│   ├── tlb.sv
│   ├── page_table_walker.sv
│   ├── address_translation.sv
│   └── core_top.sv
│
├── tb/
│   ├── tb_core.sv
│   ├── tb_bpred.sv
│   ├── tb_cache.sv
│   ├── tb_tlb.sv
│   ├── tb_page_table_walker.sv
│   ├── tb_address_translation.sv
│   ├── tb_mem_stage.sv
│   └── programs/
│       ├── phase0_basic.s
│       ├── sample_hazards.s
│       ├── sample_branch.s
│       ├── phase1_*.s
│       ├── phase2_*.s
│       └── phase3_*.s
│
├── sw/
│   ├── asm.py
│   ├── golden_model.py
│   ├── run_test.py
│   ├── phase2_regress.sh
│   ├── phase3_regress.sh
│   └── phase3_regress.py
│
├── docs/
│   ├── report_template.md
│   └── report_phase3.md
│
├── Makefile
└── README.md
```

## Requirements

The following tools are required:

| Tool | Purpose |
|---|---|
| Verilator 5.0+ | RTL compilation and simulation |
| GCC / G++ | C++ compilation for Verilator |
| Python 3 | Assembler, golden model, and regression scripts |
| GNU Make | Build automation |
| GTKWave | Waveform inspection |
| Git | Version control |

### Ubuntu / WSL Installation

```bash
sudo apt update

sudo apt install -y \
    verilator \
    build-essential \
    make \
    git \
    python3 \
    gtkwave
```

Verify the installations:

```bash
verilator --version
python3 --version
make --version
```

## Getting Started

Clone the repository:

```bash
git clone https://github.com/Kareem-Zakaria51/RV32I-Pipelined-Processor.git

cd RV32I-Pipelined-Processor
```

Select the required project branch:

```bash
git checkout phase0-verification
```

## Running the Project and Generating Waveforms

Follow these commands from the project root directory.

### 1. Clean Previous Build Files

```bash
make clean
```

### 2. Build the Processor

```bash
make build
```

### 3. Run All Phase Regression Tests

```bash
make regress
```

This runs the regression tests for all project phases.

### 4. Generate Phase 0 and Phase 1 Waveforms

Set the simulator path:

```bash
SIM=obj_dir/Vtb_core
```

Generate the Phase 0 waveform:

```bash
python3 sw/run_test.py tb/programs/phase0_basic.s --sim "$SIM" --max-cycles 1000
cp dump.vcd waves/phase0.vcd
```

Generate the Phase 1 waveform:

```bash
python3 sw/run_test.py tb/programs/phase1_loaduse.s --sim "$SIM" --max-cycles 1000
cp dump.vcd waves/phase1.vcd
```

### 5. Generate Phase 2 Waveforms

Generate the branch prediction waveform:

```bash
python3 sw/run_test.py tb/programs/phase2_branch_all.s --sim "$SIM" --max-cycles 1000
cp dump.vcd waves/phase2_branch.vcd
```

Generate the forwarding and branch-hazard waveform:

```bash
python3 sw/run_test.py tb/programs/phase2_branch_hazard.s --sim "$SIM" --max-cycles 1000
cp dump.vcd waves/phase2_forwarding.vcd
```

Generate the wrong-path flushing waveform:

```bash
python3 sw/run_test.py tb/programs/phase2_wrongpath.s --sim "$SIM" --max-cycles 1000
cp dump.vcd waves/phase2_wrongpath.vcd
```

Generate the exception-handling waveform:

```bash
python3 sw/run_test.py tb/programs/phase2_trap_illegal.s --sim "$SIM" --max-cycles 1000 --trap-vector 0x100
cp dump.vcd waves/phase2_exception.vcd
```

### 6. Generate Phase 3 Core-Level Waveforms

Set the Phase 3 simulator path:

```bash
SIM=build_phase3/tb_core/Vtb_core
```

Generate the address translation waveform:

```bash
python3 sw/run_test.py tb/programs/phase3_translation.s --sim "$SIM" --max-cycles 500
cp dump.vcd waves/phase3_translation.vcd
```

Generate the page fault waveform:

```bash
python3 sw/run_test.py tb/programs/phase3_page_fault.s --sim "$SIM" --max-cycles 500 --expect-faults 2 --skip-golden
cp dump.vcd waves/phase3_page_fault.vcd
```

Generate the load-use hazard waveform:

```bash
python3 sw/run_test.py tb/programs/phase1_loaduse_chain.s --sim "$SIM" --max-cycles 500
cp dump.vcd waves/phase3_loaduse.vcd
```

Generate the branch prediction waveform:

```bash
python3 sw/run_test.py tb/programs/phase2_branch_all.s --sim "$SIM" --max-cycles 500
cp dump.vcd waves/phase3_branches.vcd
```

Generate the ECALL exception waveform:

```bash
python3 sw/run_test.py tb/programs/phase2_trap_ecall.s --sim "$SIM" --max-cycles 500 --trap-vector 0x100
cp dump.vcd waves/phase3_ecall.vcd
```

Generate the illegal-instruction exception waveform:

```bash
python3 sw/run_test.py tb/programs/phase2_trap_illegal.s --sim "$SIM" --max-cycles 500 --trap-vector 0x100
cp dump.vcd waves/phase3_illegal.vcd
```

### 7. Check the Generated Waveforms

List all generated waveform files:

```bash
ls -lh waves/
```

Check the total waveform storage size:

```bash
du -sh waves/
```

### 8. Open Waveforms Using GTKWave

Open an individual waveform:

```bash
gtkwave waves/phase0.vcd
```

For example:

```bash
gtkwave waves/phase2_branch.vcd
gtkwave waves/phase3_cache.vcd
gtkwave waves/phase3_translation.vcd
```

---

**Notes:**

- Waveform files (`.vcd`) are generated locally for debugging and verification. They are not committed to the Git repository.
- The `waves/` directory is already present in the project.
- Run the regression tests before generating the core-level waveforms.
- The page-fault waveform command uses `--skip-golden` because it is intended for waveform inspection. The Phase 3 regression remains the authoritative verification.
- Avoid running `make clean` after generating waveforms if you want to keep the build outputs and local simulation artifacts.

Useful signals to inspect include:

- Pipeline registers and valid signals.
- Forwarding selection signals.
- Load-use stall and bubble signals.
- Branch prediction and misprediction signals.
- Exception and redirect signals.
- Memory-stage stalls.
- TLB lookup and page-table walker states.
- Cache request and response signals.
- Instruction retirement.

Waveform inspection is an important part of verifying correct pipeline operation.

## Documentation

Additional implementation and verification information is available in the `docs/` directory.

- `report_template.md`: Final project report structure.
- `report_phase3.md`: Phase 3 implementation and verification documentation.

The final report should include implementation details, test results, performance measurements, waveform screenshots, team contributions, and explicit AI usage documentation.

## Team Contributions

The processor was developed collaboratively, with responsibilities distributed across pipeline implementation, branch prediction, memory hierarchy, and verification.

| Team Member | Main Responsibility |
|---|---|
| [@Kareem-Zakaria51](https://github.com/Kareem-Zakaria51) | Phase 3 memory hierarchy, cache integration, and performance monitoring |
| [@GeorgeAshraf17](https://github.com/GeorgeAshraf17) | Phase 1 forwarding and load-use hazard detection, integration |
| [@omarkhaled-ok06](https://github.com/omarkhaled-ok06) | Phase 1 hazard verification and regression tests |
| [@Hazem-Abdelwahab](https://github.com/Hazem-Abdelwahab) | Phase 2 branch prediction, exceptions, and pipeline control |
| [@rafatshokry1-dotcom](https://github.com/rafatshokry1-dotcom) | Phase 2 branch prediction, exceptions, and pipeline control |
| [@Moanter19](https://github.com/Moanter19) | Phase 3 TLB, page-table walker, and address translation |

---

## Acknowledgment

Developed as a collaborative academic project for **EECG341 – Advanced Processor Architecture**, Cairo University, Faculty of Engineering.

**ISA:** RISC-V RV32I  
**Architecture:** Five-stage in-order pipeline  
**HDL:** SystemVerilog  
**Simulation:** Verilator  
**Waveform Analysis:** GTKWave
