
#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")/.."

mkdir -p logs
LOG="logs/phase0_regress.log"

: > "$LOG"

echo "======================================"
echo "       PHASE 0 REGRESSION"
echo "======================================"

if make test PROGRAM=tb/programs/phase0_basic.s 2>&1 | tee "$LOG"; then
    echo
    echo "[PASS] Phase 0 regression completed successfully."
    echo "Log saved to $LOG"
else
    echo
    echo "[FAIL] Phase 0 regression failed."
    echo "Check $LOG"
    exit 1
fi
