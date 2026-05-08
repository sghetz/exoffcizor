// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, int expected_k, vector<int> expected_vals, string label) {
    int k = removeDuplicates(nums);
    vector<int> got(nums.begin(), nums.begin() + k);
    if (k == expected_k && got == expected_vals) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << "\n";
        cout << "         expected k=" << expected_k << " vals=[";
        for(int i=0;i<(int)expected_vals.size();i++) cout<<expected_vals[i]<<(i+1<(int)expected_vals.size()?",":""); cout<<"]\n";
        cout << "         got      k=" << k << " vals=[";
        for(int i=0;i<(int)got.size();i++) cout<<got[i]<<(i+1<(int)got.size()?",":""); cout<<"]\n";
        failed++;
    }
}

int main() {
    cout << "── 29 Remove Duplicates Sorted ─────────\n";
    test({1,1,2},               2, {1,2},       "basic");
    test({0,0,1,1,1,2,2,3,3,4}, 5, {0,1,2,3,4}, "multiple duplicates");
    test({1},                   1, {1},          "single element");
    test({1,2,3},               3, {1,2,3},      "no duplicates");
    test({1,1,1,1},             1, {1},           "all same");
    test({-3,-1,-1,0,0,2},      4, {-3,-1,0,2},  "negatives");
    test({1,1,2,2,3,3},         3, {1,2,3},       "pairs");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
