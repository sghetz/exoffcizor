#!/bin/bash
cd "$(dirname "$0")"
g++ -std=c++17 -Wall -o /tmp/cpp_ex_bin tests.cpp 2>&1
if [ $? -ne 0 ]; then echo "  COMPILE ERROR — fix syntax errors first"; exit 1; fi
/tmp/cpp_ex_bin
exit $?
