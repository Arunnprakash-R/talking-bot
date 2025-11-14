#!/usr/bin/env bash
set -euo pipefail

# Build an optimized release binary and run it. This script expects to be run inside WSL
# or any bash-compatible shell where g++ and libcurl are available.
# It reads OPENAI_API_KEY from environment. If not set, it prompts for one (secure input).

SCRIPT_DIR="$PWD"
SRC="main.cpp"
OUT="talking-bot"

# Compiler flags for fast builds / optimized binary
CXXFLAGS=( -std=c++17 -O3 -march=native -flto -pipe )
LDFLAGS=( -lcurl -s )

echo "Building optimized binary..."
# compile
/usr/bin/env g++ "${CXXFLAGS[@]}" "$SRC" -o "$OUT" "${LDFLAGS[@]}"

# Ensure API key is set
if [ -z "${OPENAI_API_KEY:-}" ]; then
  echo -n "OPENAI_API_KEY not set. Enter your API key (input hidden): "
  read -s API_KEY_INPUT
  echo
  export OPENAI_API_KEY="$API_KEY_INPUT"
fi

echo "Running $OUT (will use OPENAI_API_KEY from environment)..."
# Run interactive program
./"$OUT"
