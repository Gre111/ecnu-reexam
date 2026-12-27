#!/usr/bin/env bash
set -euo pipefail

# Compile and run a single C++11 source file with Apple Clang on macOS (compatible with exam-room Dev-C++ / GCC 4.9+ and EOJ).
# Usage:
#   ./run.sh sol.cpp              # compile with ASan/UBSan and read from stdin
#   ./run.sh sol.cpp input.txt    # compile with ASan/UBSan and feed input.txt
#   ./run.sh -fast sol.cpp [in]   # compile with -O2 only (no sanitizers) for timing

FAST=0
if [[ "${1:-}" == "-fast" ]]; then
    FAST=1
    shift
fi

if [[ $# -lt 1 ]]; then
    echo "Usage: $0 [-fast] <source.cpp> [input.txt]" >&2
    exit 1
fi

SRC="$1"
INPUT="${2:-}"

if [[ ! -f "$SRC" ]]; then
    echo "Error: source file not found: $SRC" >&2
    exit 1
fi

BIN="/tmp/cp_run_bin"
COMMON_FLAGS=(-std=c++11 -O2 -Wall -Wextra -Wshadow)

if [[ "$FAST" -eq 1 ]]; then
    clang++ "${COMMON_FLAGS[@]}" "$SRC" -o "$BIN"
else
    clang++ "${COMMON_FLAGS[@]}" -g -fsanitize=address,undefined "$SRC" -o "$BIN"
fi

if [[ -n "$INPUT" ]]; then
    if [[ ! -f "$INPUT" ]]; then
        echo "Error: input file not found: $INPUT" >&2
        exit 1
    fi
    "$BIN" < "$INPUT"
else
    "$BIN"
fi
