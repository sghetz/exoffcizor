// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include <algorithm>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, vector<vector<int>> expected, string label) {
    vector<vector<int>> result = threeSum(nums);
    for (auto& v : result)   sort(v.begin(), v.end());
    for (auto& v : expected) sort(v.begin(), v.end());
    sort(result.begin(), result.end());
    sort(expected.begin(), expected.end());
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << " — expected " << expected.size()
             << " triplet(s), got " << result.size() << "\n";
        failed++;
    }
}

int main() {
    cout << "── 31 3Sum ─────────────────────────────\n";
    test({-1,0,1,2,-1,-4},  {{-1,-1,2},{-1,0,1}}, "classic case");
    test({0,1,1},            {},                   "no triplet");
    test({0,0,0},            {{0,0,0}},             "all zeros");
    test({-2,0,0,2,2},       {{-2,0,2}},            "duplicates in input");
    test({-4,-1,-1,0,1,2},   {{-4,2,2},{-1,-1,2},{-1,0,1}}, "multiple triplets");
    test({1,2,3},            {},                   "all positive, no triplet");
    test({-1,-1,-1,2,2,2},   {{-1,-1,2}},           "heavy duplicates");
    test({0,0,0,0},          {{0,0,0}},             "four zeros");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
