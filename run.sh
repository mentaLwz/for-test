#!/bin/bash
# Amazon eSDE OA — Quick Compile & Test Runner
# Usage: ./run.sh day1    (compiles and runs with solutions)
#        ./run.sh day1 stub  (compiles and runs without solutions → your turn!)

DAY=$1
MODE=${2:-"solution"}

FILE="${DAY}.cpp"
if [ ! -f "$FILE" ]; then
    echo "Usage: ./run.sh <day1|day2|...|day7> [stub]"
    echo "  stub = run with empty stubs (your code)"
    echo "  (default runs with solutions for verification)"
    exit 1
fi

BINARY="/tmp/amazon_oa_${DAY}"

echo "=== Building ${DAY} ==="
if [ "$MODE" == "stub" ]; then
    g++ -std=c++14 -DNO_SOLUTION -o "$BINARY" "$FILE"
else
    g++ -std=c++14 -o "$BINARY" "$FILE"
fi

if [ $? -eq 0 ]; then
    echo "=== Running ==="
    "$BINARY"
else
    echo "❌ Compilation failed"
    exit 1
fi
