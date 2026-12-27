#!/usr/bin/env bash
set -euo pipefail

# Differential stress test script for competitive programming.
# Usage:
#   ./stress_test.sh gen.cpp brute.cpp sol.cpp [rounds=200]
#
# Stops on the first mismatch and keeps in.txt, ans.txt, out.txt in current dir.

if [[ $# -lt 3 ]]; then
    echo "Usage: $0 <gen.cpp> <brute.cpp> <sol.cpp> [rounds=200]" >&2
    exit 1
fi

GEN_SRC="$1"
BRUTE_SRC="$2"
SOL_SRC="$3"
ROUNDS="${4:-200}"

for f in "$GEN_SRC" "$BRUTE_SRC" "$SOL_SRC"; do
    if [[ ! -f "$f" ]]; then
        echo "Error: file not found: $f" >&2
        exit 1
    fi
done

FLAGS=(-std=c++11 -O2 -Wall -Wextra)
clang++ "${FLAGS[@]}" "$GEN_SRC" -o /tmp/cp_gen_bin
clang++ "${FLAGS[@]}" "$BRUTE_SRC" -o /tmp/cp_brute_bin
clang++ "${FLAGS[@]}" "$SOL_SRC" -o /tmp/cp_sol_bin

for ((i = 1; i <= ROUNDS; i++)); do
    /tmp/cp_gen_bin > in.txt
    /tmp/cp_brute_bin < in.txt > ans.txt
    /tmp/cp_sol_bin < in.txt > out.txt

    if ! diff -Z ans.txt out.txt > /dev/null; then
        echo "Mismatch found on test #$i!"
        echo "--- Input (in.txt) ---"
        cat in.txt
        echo "--- Brute (ans.txt) ---"
        cat ans.txt
        echo "--- Solution (out.txt) ---"
        cat out.txt
        exit 1
    fi

    if (( i % 50 == 0 )); then
        echo "Passed $i / $ROUNDS tests..."
    fi
done

rm -f in.txt ans.txt out.txt
echo "All $ROUNDS random tests passed."
