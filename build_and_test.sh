#!/bin/bash
export PATH=/ucrt64/bin:/usr/bin:$PATH
export TMPDIR=/tmp
GPP=/ucrt64/bin/g++
DIR="/f/Users/andre/Documents/HW 18"
cd "$DIR"

echo "=== Phase 1: Raw Pointers ==="
$GPP -std=c++20 -Wall -Wextra linked_list_raw.cpp main_phase1.cpp -o main_phase1.exe 2>&1
if [ $? -eq 0 ]; then
    echo "Build OK"
    ./main_phase1.exe
else
    echo "Build FAILED"
fi

echo ""
echo "=== Phase 2: unique_ptr ==="
$GPP -std=c++20 -Wall -Wextra linked_list_unique.cpp main_phase2.cpp -o main_phase2.exe 2>&1
if [ $? -eq 0 ]; then
    echo "Build OK"
    ./main_phase2.exe
else
    echo "Build FAILED"
fi

echo ""
echo "=== Phase 3: shared_ptr (cycle demo) ==="
$GPP -std=c++20 -Wall -Wextra doubly_linked_list_shared.cpp main_phase3.cpp -o main_phase3.exe 2>&1
if [ $? -eq 0 ]; then
    echo "Build OK"
    ./main_phase3.exe
else
    echo "Build FAILED"
fi

echo ""
echo "=== Phase 4: weak_ptr (fixed) ==="
$GPP -std=c++20 -Wall -Wextra doubly_linked_list_weak.cpp main_phase4.cpp -o main_phase4.exe 2>&1
if [ $? -eq 0 ]; then
    echo "Build OK"
    ./main_phase4.exe
else
    echo "Build FAILED"
fi
