#!/usr/bin/env bash
# Mutation check for the Phase 1 verification suite.
# Injects one known bug at a time into a SCRATCH copy of the RTL (the real files
# are never touched) and confirms the tests catch it: either the RTL-vs-golden
# diff fails, or the per-cycle waveform check (sw/check_stall_vcd.py) fails.
#
# Usage: bash sw/mutation_check.sh        (needs verilator, takes a few minutes)
ROOT=$(cd "$(dirname "$0")/.." && pwd)
WORK=$(mktemp -d)
trap 'rm -rf "$WORK"' EXIT

run_mutant() {   # name  file  sed-expression
  local name=$1 file=$2 expr=$3 D="$WORK/$1"
  mkdir -p "$D"
  cp -r "$ROOT/rtl" "$ROOT/tb" "$ROOT/sw" "$ROOT/Makefile" "$D/"
  sed -i "$expr" "$D/$file"
  if cmp -s "$ROOT/$file" "$D/$file"; then echo "$name: SKIPPED (mutation did not apply)" > "$D.log"; return; fi
  if ! (cd "$D" && make build >/dev/null 2>&1); then echo "$name: SKIPPED (build failed)" > "$D.log"; return; fi
  local caught="" t r v
  for t in loaduse hazards; do
    r=$(cd "$D" && python3 sw/run_test.py tb/programs/phase1_$t.s --sim obj_dir/Vtb_core 2>&1 | grep -cE "^FAIL")
    (cd "$D" && python3 sw/check_stall_vcd.py dump.vcd >/dev/null 2>&1); v=$?
    [ "$r" != "0" ] && caught="$caught golden($t)"
    [ "$v" != "0" ] && caught="$caught waveform($t)"
  done
  if [ -n "$caught" ]; then echo "$name: CAUGHT by$caught" > "$D.log"
  else echo "$name: SURVIVED  <-- tests are not strong enough" > "$D.log"; fi
}

run_mutant M1_pc_not_held     rtl/if_stage.sv    's/else if (!stall)      pc_q <= pc_d;/else pc_q <= pc_d;/' &
run_mutant M2_ifid_not_held   rtl/core_top.sv    's/end else if (!stall_id) begin/end else begin/' &
run_mutant M3_no_bubble       rtl/core_top.sv    's/end else if (jump_taken_ex || bubble_ex) begin/end else if (jump_taken_ex) begin/' &
run_mutant M4_rs2_ignored     rtl/hazard_unit.sv 's/ || (idex_rd_addr == id_rs2_addr)//' &
run_mutant M5_x0_load_stalls  rtl/hazard_unit.sv "s/(idex_rd_addr != 5'd0) \&\&//" &
wait

status=0
for f in "$WORK"/*.log; do cat "$f"; grep -q -E "SURVIVED|SKIPPED" "$f" && status=1; done
[ $status -eq 0 ] && echo "ALL MUTANTS CAUGHT" || echo "MUTATION CHECK FAILED"
exit $status
