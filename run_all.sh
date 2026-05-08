#!/bin/bash
cd "$(dirname "$0")"

TOTAL=0; PASS=0; FAIL=0

for section in [0-9][0-9]_*/; do
    echo "── ${section%/} ──────────────────────────────────"
    for dir in "${section}"[0-9][0-9]_*/; do
        [ -f "${dir}run.sh" ] || continue
        TOTAL=$((TOTAL + 1))
        bash "${dir}run.sh"
        if [ $? -eq 0 ]; then PASS=$((PASS + 1)); else FAIL=$((FAIL + 1)); fi
    done
    echo ""
done

echo "══════════════════════════════════════════"
echo "  Total: ${PASS} passed, ${FAIL} failed (${TOTAL} exercises)"
[ $FAIL -eq 0 ] && exit 0 || exit 1
