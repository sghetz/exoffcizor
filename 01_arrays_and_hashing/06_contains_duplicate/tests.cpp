// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, bool expected, string label) {
    bool result = containsDuplicate(nums);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << (expected?"true":"false") << ", got=" << (result?"true":"false") << "\n"; failed++; }
}

int main() {
    cout << "── 06 Contains Duplicate ───────────────\n";
    test({1,2,3,1},                          true,  "[1,2,3,1]");
    test({1,2,3,4},                          false, "[1,2,3,4]");
    test({1,1,1,3,3,4,3,2,4,2},              true,  "multiple duplicates");
    test({1},                                false, "single element");
    test({1,2},                              false, "two distinct");
    test({1,1},                              true,  "two same");
    test({-1,-1},                            true,  "negative duplicates");
    test({-1,0,1},                           false, "negatives, no dup");
    test({0,0},                              true,  "zeros");
    test({1000000000,-1000000000,0,1000000000}, true, "large values with dup");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
