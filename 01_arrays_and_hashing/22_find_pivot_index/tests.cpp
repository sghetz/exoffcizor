// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, int expected, string label) {
    int result = pivotIndex(nums);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << expected << ", got=" << result << "\n"; failed++; }
}

int main() {
    cout << "── 22 Find Pivot Index ─────────────────\n";
    test({1,7,3,6,5,6},  3,  "pivot in the middle");
    test({1,2,3},        -1, "no pivot");
    test({2,1,-1},        0, "pivot at index 0");
    test({-1,1,2},       -1, "no pivot, negative values");
    test({1,2,1},         1, "pivot at center");
    test({0},             0, "single element (left=0, right=0)");
    test({0,0,0},         0, "all zeros, leftmost pivot is 0");
    test({1,0,-1},        0, "pivot at 0 with negative right");
    test({-1,-1,-1,-1,-1,0},4, "pivot near end");
    test({1,2,3,4,5,6}, -1,  "no pivot, increasing");
    test({5,1,2,3,4,5},  3,  "pivot at index 3");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
