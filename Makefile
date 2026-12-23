
# ============================================================
# Makefile — RV32I Pipelined Core (Verilator 5+)
# ============================================================

VERILATOR  = verilator
PYTHON     ?= python3
TOP_MODULE ?= tb_core

BUILD_DIR = obj_dir
SIM_BIN   = $(BUILD_DIR)/V$(TOP_MODULE)

# Separate build directory for Verilator code coverage
COV_DIR = obj_coverage
COV_SIM = $(COV_DIR)/V$(TOP_MODULE)

MAX_CYCLES ?= 1000
PROGRAM ?= tb/programs/phase0_basic.s

RTL_SRCS = rtl/rv32i_pkg.sv \
           rtl/regfile.sv \
           rtl/alu.sv \
           rtl/imem.sv \
           rtl/dmem.sv \
           rtl/dmem_ctrl.sv \
           rtl/if_stage.sv \
           rtl/id_stage.sv \
           rtl/ex_stage.sv \
           rtl/tlb.sv \
           rtl/page_table_walker.sv \
           rtl/address_translation.sv \
           rtl/mem_stage.sv \
           rtl/wb_stage.sv \
           rtl/hazard_unit.sv \
           rtl/branch_predictor.sv \
           rtl/cache.sv \
           rtl/core_top.sv

TB_SRCS = tb/tb_core.sv

# Common Verilator flags (without a build directory)
BASE_VFLAGS = --binary --timing --trace --assert -Wall \
              -Wno-SYNCASYNCNET -Wno-BLKSEQ \
              --timescale 1ns/1ps \
              -Wno-DECLFILENAME -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
              --top-module $(TOP_MODULE)

VFLAGS = $(BASE_VFLAGS) --Mdir $(BUILD_DIR)
COV_FLAGS = $(BASE_VFLAGS) --coverage --Mdir $(COV_DIR)

.PHONY: all build test coverage regress \
        phase0 phase1 phase2 phase3 all-phases \
        cache-test clean

# Default target
all: regress

# ------------------------------------------------------------
# Normal build
# ------------------------------------------------------------

build: $(SIM_BIN)

$(SIM_BIN): $(RTL_SRCS) $(TB_SRCS)
	$(VERILATOR) $(VFLAGS) $(RTL_SRCS) $(TB_SRCS)

# ------------------------------------------------------------
# Run one program against the golden model
# ------------------------------------------------------------

test: build
	$(PYTHON) sw/run_test.py $(PROGRAM) \
		--sim $(SIM_BIN) \
		--max-cycles $(MAX_CYCLES)

# Example:
# make test PROGRAM=tb/programs/phase0_basic.s

# ------------------------------------------------------------
# Individual phase regressions
# ------------------------------------------------------------

phase0: build
	bash sw/phase0_regress.sh

phase1: build
	bash sw/phase1_regress.sh

phase2:
	bash sw/phase2_regress.sh

phase3:
	bash sw/phase3_regress.sh

all-phases: phase0 phase1 phase2 phase3

regress: all-phases

# ------------------------------------------------------------
# Verilator code coverage
# ------------------------------------------------------------

coverage:
	mkdir -p logs cov_report

	# Remove old coverage results
	rm -f coverage.dat

	# Build a separate coverage-enabled simulator
	$(VERILATOR) $(COV_FLAGS) $(RTL_SRCS) $(TB_SRCS)

	# Run the selected program using the coverage simulator
	$(PYTHON) sw/run_test.py $(PROGRAM) \
		--sim $(COV_SIM) \
		--max-cycles $(MAX_CYCLES)

	# Generate annotated coverage report
	verilator_coverage --annotate cov_report coverage.dat

# ------------------------------------------------------------
# Cache unit test
# ------------------------------------------------------------

cache-test:
	$(VERILATOR) --binary --timing --assert -Wall --timescale 1ns/1ps \
		-Wno-DECLFILENAME -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
		--top-module tb_cache --Mdir build_cache \
		rtl/dmem.sv rtl/dmem_ctrl.sv rtl/cache.sv tb/tb_cache.sv
	build_cache/Vtb_cache

# ------------------------------------------------------------
# Clean
# ------------------------------------------------------------

clean:
	rm -rf obj_dir obj_coverage build_phase3 build_cache \
		*.vcd retire_log.txt golden_log.txt \
		logs cov_report coverage.dat
