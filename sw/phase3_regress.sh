
#!/usr/bin/env bash
set -o pipefail

# Phase 3 regression. Exit code != 0 if any test fails.
cd "$(dirname "$0")/.." || exit 2

mkdir -p logs build_phase3
LOG=logs/phase3_regress.log
: > "$LOG"

fail=0
total=0

VERILATOR=${VERILATOR:-verilator}
PYTHON=${PYTHON:-python3}

TB_FLAGS=(
    --binary --timing --assert -Wall
    --timescale 1ns/1ps
    -Wno-DECLFILENAME
    -Wno-UNUSEDSIGNAL
    -Wno-UNUSEDPARAM
    -Wno-WIDTH
    -Wno-INITIALDLY
    -Wno-BLKSEQ
    -Wno-SYNCASYNCNET
)

PKG=(rtl/rv32i_pkg.sv)

XLATE=(
    rtl/tlb.sv
    rtl/page_table_walker.sv
    rtl/address_translation.sv
)

CORE=(
    rtl/rv32i_pkg.sv
    rtl/regfile.sv
    rtl/alu.sv
    rtl/imem.sv
    rtl/dmem.sv
    rtl/if_stage.sv
    rtl/id_stage.sv
    rtl/ex_stage.sv
    rtl/tlb.sv
    rtl/page_table_walker.sv
    rtl/address_translation.sv
    rtl/mem_stage.sv
    rtl/wb_stage.sv
    rtl/hazard_unit.sv
    rtl/branch_predictor.sv
    rtl/cache.sv
    rtl/dmem_ctrl.sv
    rtl/core_top.sv
)

record() {
    local name=$1
    local ok=$2

    total=$((total + 1))

    if [ "$ok" -eq 1 ]; then
        echo "PASS  $name"
    else
        echo "FAIL  $name"
        fail=$((fail + 1))
    fi
}

build() {
    local top=$1
    shift

    local mdir="build_phase3/$top"

    rm -rf "$mdir"

    "$VERILATOR" "${TB_FLAGS[@]}" "$@" \
        --top-module "$top" \
        --Mdir "$mdir" >> "$LOG" 2>&1
}

run_unit() {
    local tb=$1
    shift

    echo "=== Building $tb ===" >> "$LOG"

    if ! build "$tb" --trace "$@" "tb/$tb.sv"; then
        record "$tb (build)" 0
        return
    fi

    local out rc
    out=$("./build_phase3/$tb/V$tb" 2>&1)
    rc=$?

    {
        echo "=== $tb ==="
        echo "$out"
    } >> "$LOG"

    if [ "$rc" -eq 0 ] && \
       echo "$out" | grep -q "PASS:" && \
       ! echo "$out" | grep -q "FAIL"; then
        record "$tb" 1
    else
        record "$tb" 0
        echo "$out" | tail -n 30
    fi
}

run_core_program() {
    local name=$1
    local stem=$2
    local expected_faults=${3:-0}

    local prog="tb/programs/$stem"

    if ! "$PYTHON" sw/asm.py "$prog.s" -o "$prog.hex" \
        >> "$LOG" 2>&1; then
        record "core coverage: $name (assembly)" 0
        return 1
    fi

    local out rc
    out=$(./build_phase3/tb_core/Vtb_core \
        "+PROGRAM=$prog.hex" \
        "+MAX_CYCLES=500" \
        "+EXPECT_FAULTS=$expected_faults" 2>&1)
    rc=$?

    {
        echo "=== $name ($prog) ==="
        echo "$out"
    } >> "$LOG"

    local sim_ok=0
    if [ "$rc" -eq 0 ] && \
       echo "$out" | grep -q "PASS: core run finished"; then
        sim_ok=1
    fi

    if [ "$sim_ok" -eq 1 ] && echo "$out" | grep -q "FCOV:"; then
        record "core coverage: $name" 1
        echo "$out" | grep "FCOV:" >> "$LOG"
        return 0
    else
        record "core coverage: $name" 0
        echo "$out" | tail -n 30
        return 1
    fi
}

echo "=== Building Phase 3 ===" | tee -a "$LOG"

# ------------------------------------------------------------
# 1. RTL lint
# ------------------------------------------------------------

echo "=== RTL lint ===" >> "$LOG"

if "$VERILATOR" --lint-only -Wall \
    -Wno-DECLFILENAME -Wno-UNUSEDSIGNAL -Wno-UNUSEDPARAM \
    --timescale 1ns/1ps --top-module core_top \
    "${CORE[@]}" >> "$LOG" 2>&1; then
    record "lint: core_top + translation RTL" 1
else
    record "lint: core_top + translation RTL" 0
fi

# ------------------------------------------------------------
# 2. Unit tests
# ------------------------------------------------------------

run_unit tb_tlb \
    "${PKG[@]}" rtl/tlb.sv

run_unit tb_page_table_walker \
    "${PKG[@]}" rtl/page_table_walker.sv

run_unit tb_address_translation \
    "${PKG[@]}" "${XLATE[@]}"

run_unit tb_mem_stage \
    "${PKG[@]}" rtl/dmem.sv "${XLATE[@]}" \
    rtl/cache.sv rtl/dmem_ctrl.sv rtl/mem_stage.sv

run_unit tb_cache \
    "${PKG[@]}" rtl/dmem.sv rtl/dmem_ctrl.sv rtl/cache.sv

# ------------------------------------------------------------
# 3. Build core testbench
# ------------------------------------------------------------

echo "=== Building tb_core ===" >> "$LOG"

if ! build tb_core --trace "${CORE[@]}" tb/tb_core.sv; then
    record "tb_core build" 0
else
    record "tb_core build" 1

    # --------------------------------------------------------
    # 4. Core-level translation and page-fault tests
    # --------------------------------------------------------

    if run_core_program "phase3_translation" "phase3_translation"; then
        if "$PYTHON" sw/golden_model.py \
            tb/programs/phase3_translation.hex \
            --out golden_log.txt >> "$LOG" 2>&1; then

            if cmp -s golden_log.txt retire_log.txt; then
                record "phase3_translation == golden model" 1
            else
                record "phase3_translation == golden model" 0
                echo "Translation retirement trace differs from golden model."
            fi
        else
            record "phase3_translation golden model" 0
        fi
    fi

    if run_core_program "phase3_page_fault" "phase3_page_fault" 2; then
        if cmp -s \
            tb/programs/phase3_page_fault_expected.hex \
            retire_log.txt; then
            record "page faults: no side effects" 1
        else
            record "page faults: no side effects" 0
            echo "Page-fault retirement trace differs from expected trace."
        fi
    fi

    # --------------------------------------------------------
    # 5. Functional coverage programs
    # --------------------------------------------------------

    run_core_program "load-use hazards" "phase1_loaduse_chain"
    run_core_program "taken and not-taken branches" "phase2_branch_all"
    run_core_program "ECALL exception" "phase2_trap_ecall"
    run_core_program "illegal-instruction exception" "phase2_trap_illegal"

    # --------------------------------------------------------
    # 6. Aggregate functional coverage
    # --------------------------------------------------------

    declare -A totals=()
    required_bins=(
        load_use
        branch_taken
        branch_not_taken
        ex_trap
        page_fault
        cache_hit
        cache_miss
        tlb_hit
        tlb_miss
        page_walk
    )

    # Read FCOV lines from successful core runs in the log.
    while IFS= read -r line; do
        for item in $line; do
            if [[ "$item" == *=* ]]; then
                key=${item%%=*}
                value=${item#*=}

                if [[ "$value" =~ ^[0-9]+$ ]]; then
                    totals[$key]=$(( ${totals[$key]:-0} + value ))
                fi
            fi
        done
    done < <(grep '^FCOV:' "$LOG")

    echo "FUNCTIONAL COVERAGE TOTALS:"
    missing=()

    for key in "${required_bins[@]}"; do
        value=${totals[$key]:-0}
        echo "  $key: $value"

        if [ "$value" -le 0 ]; then
            missing+=("$key")
        fi
    done

    if [ "${#missing[@]}" -eq 0 ]; then
        record "functional coverage: all required bins hit" 1
    else
        record "functional coverage: all required bins hit" 0
        echo "Missing coverage: ${missing[*]}"
    fi
fi

# ------------------------------------------------------------
# Final result
# ------------------------------------------------------------

echo "----"
echo "$((total-fail))/$total passed (log: $LOG)"

if [ "$fail" -eq 0 ]; then
    echo ""
    echo "======================================"
    echo "ALL PHASE 3 TESTS PASSED"
    echo "======================================"
else
    echo ""
    echo "======================================"
    echo "PHASE 3 TESTS FAILED: $fail failure(s)"
    echo "======================================"
    exit 1
fi
