// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, int expected, string label) {
    int result = longestConsecutive(nums);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << expected << ", got=" << result << "\n"; failed++; }
}

int main() {
    cout << "── 14 Longest Consecutive Sequence ─────\n";
    test({100,4,200,1,3,2},           4, "[100,4,200,1,3,2] → 4");
    test({0,3,7,2,5,8,4,6,0,1},       9, "[0..8] → 9");
    test({},                           0, "empty array");
    test({1},                          1, "single element");
    test({1,2,3,4,5},                 5, "already consecutive");
    test({5,4,3,2,1},                 5, "reverse consecutive");
    test({1,3,5,7},                   1, "no consecutive pairs");
    test({0,-1},                       2, "zero and negative");
    test({-5,-4,-3,-2,-1},            5, "all negative");
    test({1,2,3,100,101,102,103,104}, 5, "two sequences, longer at end");
    test({1,1,1,1},                   1, "all duplicates");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
