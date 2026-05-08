// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include <algorithm>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, int target, vector<int> expected, string label) {
    vector<int> result = twoSum(nums, target);
    sort(result.begin(), result.end());
    sort(expected.begin(), expected.end());
    bool valid = result.size()==2 && result[0]!=result[1]
              && nums[result[0]]+nums[result[1]]==target;
    if (result==expected && valid) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << "\n";
        cout << "         expected [" << expected[0] << "," << expected[1] << "]";
        if (result.size()==2) cout << ", got [" << result[0] << "," << result[1] << "]";
        cout << "\n"; failed++;
    }
}

int main() {
    cout << "── 08 Two Sum ──────────────────────────\n";
    test({2,7,11,15},    9,  {0,1}, "basic");
    test({3,2,4},        6,  {1,2}, "not first two");
    test({3,3},          6,  {0,1}, "same value diff index");
    test({1,2,3,4,5},    9,  {3,4}, "target at end");
    test({0,4,3,0},      0,  {0,3}, "zeros");
    test({-1,-2,-3,-4}, -7,  {2,3}, "all negative");
    test({-3,4,3,90},    0,  {0,2}, "negative + positive");
    test({1,5,3,2,4},    6,  {1,4}, "unsorted array");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
