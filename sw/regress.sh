#!/usr/bin/env bash
# Phase 1 regression: RTL vs golden, expected vs golden, load-use counters
SIM=obj_dir/Vtb_core
TESTS="fwd_exmem fwd_memwb fwd_priority x0_protect wb_bypass loaduse hazards"
fail=0
printf "%-14s %-14s %-10s %-8s %-s\n" TEST RTL_vs_GOLDEN EXPECTED STALLS DOUBLE_STALL
for t in $TESTS; do
  out=$(python3 sw/run_test.py tb/programs/phase1_$t.s --sim $SIM --max-cycles 1000 2>&1)
  if echo "$out" | grep -q "^PASS"; then r=PASS; else r=FAIL; fail=1; fi
  if python3 sw/check_expected.py golden_log.txt tb/programs/phase1_${t}_expected.txt >/dev/null; then e=PASS; else e=FAIL; fail=1; fi
  s=$(echo "$out" | grep "load_use_stall_total" | awk '{print $NF}')
  d=$(echo "$out" | grep "double_stall_errors" | awk '{print $3}')
  [ "${d:-1}" != "0" ] && fail=1
  printf "%-14s %-14s %-10s %-8s %-s\n" "$t" "$r" "$e" "${s:-?}" "${d:-?}"
done
echo
if [ $fail -eq 0 ]; then echo "ALL PHASE 1 TESTS PASSED"; else echo "SOME TESTS FAILED"; fi
exit $fail
