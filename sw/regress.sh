#!/usr/bin/env bash
# Phase 1 regression.
# Per test:  RTL vs golden trace, stored expected trace, exact load-use stall
#            count, double-stall errors, and the per-cycle waveform check
#            (sw/check_stall_vcd.py, cross-checked against the testbench counter).
# Suite:     every required load-use coverage counter must be > 0 in total.
# Usage:     make regress        (or: bash sw/regress.sh)

SIM=obj_dir/Vtb_core

# name:expected_load_use_stalls
TESTS="fwd_exmem:0 fwd_memwb:0 fwd_priority:0 x0_protect:0 wb_bypass:0 \
lw_gap_use:0 store_fwd:2 subword_loaduse:7 jump_hazards:1 \
loaduse:6 loaduse_chain:3 hazards:7"

# testbench counter names that must be non-zero over the whole suite
REQUIRED="load_use_stall_total load_use_rs1_only load_use_rs2_only load_use_both \
load_to_x0_no_stall load_use_store_data load_use_load_base load_overrides_alu"

declare -A SUM
fail=0

val() { echo "$1" | grep -E "^ +$2 +:" | awk '{print $3}'; }

printf "%-16s %-8s %-9s %-7s %-7s %-7s %-4s %s\n" \
       TEST RTL/GOLD EXPECTED STALLS WANT VCD DBL NOTES
for entry in $TESTS; do
  t=${entry%%:*}; want=${entry##*:}
  notes=""

  out=$(python3 sw/run_test.py tb/programs/phase1_$t.s --sim $SIM --max-cycles 1000 2>&1)
  if echo "$out" | grep -q "^PASS"; then r=PASS; else r=FAIL; fail=1; fi

  if python3 sw/check_expected.py golden_log.txt tb/programs/phase1_${t}_expected.txt >/dev/null; then
    e=PASS; else e=FAIL; fail=1; fi

  s=$(val "$out" load_use_stall_total); s=${s:-?}
  d=$(val "$out" double_stall_errors);  d=${d:-?}
  if [ "$s" != "$want" ]; then notes="$notes stalls!=$want"; fail=1; fi
  if [ "$d" != "0" ];     then notes="$notes double_stall"; fail=1; fi

  # waveform check; the VCD must contain exactly as many stall events as the tb counted
  vout=$(python3 sw/check_stall_vcd.py dump.vcd "$s" 2>&1); vrc=$?
  if [ $vrc -eq 0 ]; then v=PASS; else v=FAIL; fail=1; notes="$notes vcd:$(echo "$vout" | grep -m1 '^FAIL')"; fi

  for c in $REQUIRED; do
    n=$(val "$out" $c); SUM[$c]=$(( ${SUM[$c]:-0} + ${n:-0} ))
  done

  printf "%-16s %-8s %-9s %-7s %-7s %-7s %-4s %s\n" "$t" "$r" "$e" "$s" "$want" "$v" "$d" "$notes"
done

echo
echo "Suite coverage (sum over all tests, every required counter must be > 0):"
for c in $REQUIRED; do
  n=${SUM[$c]:-0}
  if [ "$n" -gt 0 ]; then st=ok; else st="MISSING"; fail=1; fi
  printf "  %-24s %-5s %s\n" "$c" "$n" "$st"
done

echo
if [ $fail -eq 0 ]; then echo "ALL PHASE 1 TESTS PASSED"; else echo "SOME TESTS FAILED"; fi
exit $fail
