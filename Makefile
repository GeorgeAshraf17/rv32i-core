
# ============================================================
# Makefile — RV32I Pipelined Core (Verilator 5+)
# ============================================================

VERILATOR  = verilator
PYTHON     ?= python3
TOP_MODULE ?= tb_core
BUILD_DIR  = obj_dir
SIM_BIN    = $(BUILD_DIR)/V$(TOP_MODULE)

PROGRAM    ?= tb/programs/sample_hazards.s
MAX_CYCLES ?= 1000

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

VFLAGS = --binary --timing --trace --assert -Wall \
         -Wno-SYNCASYNCNET -Wno-BLKSEQ \
         --timescale 1ns/1ps \
         -Wno-DECLFILENAME -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
         --top-module $(TOP_MODULE) \
         --Mdir $(BUILD_DIR)

.PHONY: all build test coverage regress \
        phase0 phase1 phase2 phase3 all-phases \
        cache-test assemble clean

all: test

# ------------------------------------------------------------
# Build and basic test
# ------------------------------------------------------------

build: $(SIM_BIN)

$(SIM_BIN): $(RTL_SRCS) $(TB_SRCS)
	$(VERILATOR) $(VFLAGS) $(RTL_SRCS) $(TB_SRCS)

test: build
	$(PYTHON) sw/run_test.py $(PROGRAM) --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)

assemble:
	$(PYTHON) sw/asm.py $(PROGRAM)

# ------------------------------------------------------------
# Phase regression tests
# ------------------------------------------------------------

.PHONY: phase0 phase1 phase2 phase3 all-phases regress

phase0:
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
# Coverage
# ------------------------------------------------------------

coverage:
	mkdir -p logs cov_report
	$(VERILATOR) $(VFLAGS) --coverage $(RTL_SRCS) $(TB_SRCS)
	$(PYTHON) sw/run_test.py $(PROGRAM) --sim $(SIM_BIN) --max-cycles $(MAX_CYCLES)
	@if [ -f logs/coverage.dat ]; then verilator_coverage --annotate cov_report logs/coverage.dat; elif [ -f coverage.dat ]; then verilator_coverage --annotate cov_report coverage.dat; fi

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
	rm -rf $(BUILD_DIR) build_phase3 build_cache *.vcd \
		retire_log.txt golden_log.txt logs cov_report coverage.dat
