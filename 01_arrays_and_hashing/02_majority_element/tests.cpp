// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, int expected, string label) {
    int result = majorityElement(nums);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << expected << ", got=" << result << "\n"; failed++; }
}

int main() {
    cout << "── 02 Majority Element ─────────────────\n";
    test({3,2,3},              3,  "[3,2,3]");
    test({2,2,1,1,1,2,2},     2,  "[2,2,1,1,1,2,2]");
    test({1},                  1,  "single element");
    test({1,1},                1,  "two same");
    test({6,5,5},              5,  "[6,5,5]");
    test({1,1,2,1,3,1,4},     1,  "majority spread out");
    test({-1,-1,2},           -1,  "negative majority");
    test({3,3,3,3,2,2,2},     3,  "majority at front");
    test({2,2,2,3,3,3,3},     3,  "majority at back");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
