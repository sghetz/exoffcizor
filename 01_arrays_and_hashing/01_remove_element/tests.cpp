// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, int val, int expected_k, string label) {
    vector<int> original = nums;
    int k = removeElement(nums, val);
    vector<int> result(nums.begin(), nums.begin() + k);
    sort(result.begin(), result.end());
    bool correct_k   = (k == expected_k);
    bool no_val_left = none_of(result.begin(), result.end(), [val](int x){ return x == val; });
    if (correct_k && no_val_left) {
        cout << "  [PASS] " << label << "\n";
        passed++;
    } else {
        cout << "  [FAIL] " << label << "\n";
        if (!correct_k)    cout << "         expected k=" << expected_k << ", got k=" << k << "\n";
        if (!no_val_left)  cout << "         val=" << val << " still appears in first k elements\n";
        failed++;
    }
}

int main() {
    cout << "── 01 Remove Element ───────────────────\n";
    test({3,2,2,3},          3, 2, "[3,2,2,3] val=3");
    test({0,1,2,2,3,0,4,2}, 2, 5, "[0,1,2,2,3,0,4,2] val=2");
    test({},                 1, 0, "empty array");
    test({1},                1, 0, "single element removed");
    test({1},                2, 1, "single element kept");
    test({4,4,4,4},          4, 0, "all elements are val");
    test({1,2,3,4},          9, 4, "val not present");
    test({2,2,2},            2, 0, "all same, all removed");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
