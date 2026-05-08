#!/bin/bash
# Runs all exercises silently, counts passes, and updates README.md progress section.

cd "$(dirname "$0")"

TOTAL=0
SOLVED=0

declare -a SECTIONS
declare -a NAMES
declare -a STATUSES

current_section=""

for section in [0-9][0-9]_*/; do
    section="${section%/}"
    for dir in "${section}"/[0-9][0-9]_*/; do
        name="${dir%/}"
        name="${name##*/}"
        [ -f "${section}/${name}/run.sh" ] || continue

        TOTAL=$((TOTAL + 1))
        SECTIONS+=("$section")
        NAMES+=("$name")

        bash "${section}/${name}/run.sh" > /tmp/progress_out.txt 2>&1
        if [ $? -eq 0 ]; then
            SOLVED=$((SOLVED + 1))
            STATUSES+=("✅")
        else
            STATUSES+=("⬜")
        fi
    done
done

# Build progress bar (20 chars wide)
FILLED=$(( SOLVED * 20 / TOTAL ))
EMPTY=$(( 20 - FILLED ))
BAR=""
for ((i=0; i<FILLED; i++)); do BAR="${BAR}█"; done
for ((i=0; i<EMPTY; i++)); do  BAR="${BAR}░"; done

PCT=$(( SOLVED * 100 / TOTAL ))

TMPFILE=$(mktemp)
{
    echo "<!-- PROGRESS_START -->"
    echo "## Progress"
    echo ""
    echo "\`${BAR}\` **${SOLVED} / ${TOTAL} (${PCT}%)**"
    echo ""

    prev_section=""
    for ((i=0; i<${#NAMES[@]}; i++)); do
        sec="${SECTIONS[$i]}"
        if [ "$sec" != "$prev_section" ]; then
            [ -n "$prev_section" ] && echo ""
            echo "### ${sec}"
            echo ""
            echo "| # | Exercise | Status |"
            echo "|---|----------|--------|"
            prev_section="$sec"
        fi
        n="${NAMES[$i]}"
        num="${n:0:2}"
        label="${n:3}"
        echo "| ${num} | ${label} | ${STATUSES[$i]} |"
    done
    echo "<!-- PROGRESS_END -->"
} > "$TMPFILE"

python3 - "$TMPFILE" <<'PYEOF'
import re, sys

block_file = sys.argv[1]
with open(block_file) as f:
    block = f.read().strip()

with open("README.md") as f:
    content = f.read()

new_content = re.sub(
    r'<!-- PROGRESS_START -->.*?<!-- PROGRESS_END -->',
    block,
    content,
    flags=re.DOTALL
)

with open("README.md", "w") as f:
    f.write(new_content)
PYEOF

rm "$TMPFILE"
echo "Progress updated: ${SOLVED}/${TOTAL} (${PCT}%)"
