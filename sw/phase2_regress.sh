
#!/usr/bin/env bash
set -o pipefail

# Phase 2 regression. Exit code != 0 if any test fails.
cd "$(dirname "$0")/.." || exit 2

mkdir -p logs
LOG=logs/phase2_regress.log
: > "$LOG"

fail=0
total=0

run() {
    # run <name> <program.s> [extra run_test.py args]
    local name=$1
    local prog=$2
    shift 2

    local out rc

    out=$(python3 sw/run_test.py "$prog" \
        --sim obj_dir/Vtb_core \
        --max-cycles 2000 "$@" 2>&1)
    rc=$?

    {
        echo "=== $name ($prog) ==="
        echo "$out"
    } >> "$LOG"

    total=$((total+1))

    if [ "$rc" -eq 0 ] && \
       echo "$out" | grep -q "^PASS" && \
       ! echo "$out" | grep -q -E "^FAIL|%Error|%Warning|Assertion failed"; then
        echo "PASS  $name"
    else
        echo "FAIL  $name"
        fail=$((fail+1))
    fi
}

echo "=== Building core ===" | tee -a "$LOG"

if ! make build 2>&1 | tee -a "$LOG"; then
    echo "FAIL  build"
    exit 1
fi

if grep -Eq "%Warning|%Error" "$LOG"; then
    echo "FAIL  build: Verilator warnings/errors found"
    exit 1
fi

echo "PASS  build"

P=tb/programs

# --- Branches / hazards / predictor ---
run branch_all_6_types_taken_nottaken $P/phase2_branch_all.s
run branch_forwarding_load_use_basic  $P/phase2_branch_hazard.s
run branch_forwarding_all_paths       $P/phase2_branch_fwd_all.s
run wrong_path_no_side_effects        $P/phase2_wrongpath.s
run shift_immediates_legal            $P/phase2_shift_legal.s
run predictor_sample_branch           $P/sample_branch.s
run nested_loops_alternating_branch   $P/phase2_pred_loops.s
run phase1_hazards_sample             $P/sample_hazards.s

# --- Traps (golden uses the same vector as the RTL) ---
for t in ecall illegal illegal_sys lw_misaligned lh_misaligned sw_misaligned \
         jalr_misalign jal_misalign br_taken_misaligned br_nottaken_misaligned \
         illegal_slli_f7 illegal_srli_f7 illegal_sll_f7 illegal_branch_f3; do

    run "trap_$t" "$P/phase2_trap_$t.s" --trap-vector 0x100
done

# --- Predictor unit test (standalone module) ---
total=$((total+1))

# Remove old build to prevent running a stale executable.
rm -rf obj_bpred

if verilator --binary --timing --top-module tb_bpred \
    rtl/branch_predictor.sv tb/tb_bpred.sv \
    -Mdir obj_bpred >> "$LOG" 2>&1; then

    bpred_out=$(./obj_bpred/Vtb_bpred 2>&1)
    bpred_rc=$?

    printf '%s\n' "$bpred_out" >> "$LOG"

    if [ "$bpred_rc" -eq 0 ] && \
       grep -qF "ALL BPRED TESTS PASSED" <<< "$bpred_out"; then
        echo "PASS  predictor_unit_test"
    else
        echo "FAIL  predictor_unit_test"
        fail=$((fail+1))
    fi

else
    echo "FAIL  predictor_unit_test: compilation failed"
    fail=$((fail+1))
fi

# --- Final summary ---
echo "----"
echo "$((total-fail))/$total passed (log: $LOG)"

if [ "$fail" -eq 0 ]; then
    echo ""
    echo "======================================"
    echo "ALL PHASE 2 TESTS PASSED"
    echo "======================================"
else
    echo ""
    echo "======================================"
    echo "PHASE 2 TESTS FAILED: $fail failure(s)"
    echo "======================================"
    exit 1
fi
