// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, int k, vector<int> expected, string label) {
    rotate(nums, k);
    if (nums == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << "\n";
        cout << "         expected ["; for(int i=0;i<(int)expected.size();i++) cout<<expected[i]<<(i+1<(int)expected.size()?",":""); cout<<"]\n";
        cout << "         got      ["; for(int i=0;i<(int)nums.size();i++) cout<<nums[i]<<(i+1<(int)nums.size()?",":""); cout<<"]\n";
        failed++;
    }
}

int main() {
    cout << "── 33 Rotate Array ─────────────────────\n";
    test({1,2,3,4,5,6,7}, 3, {5,6,7,1,2,3,4}, "k=3");
    test({-1,-100,3,99},  2, {3,99,-1,-100},  "negatives k=2");
    test({1},             0, {1},             "single element k=0");
    test({1},             5, {1},             "single element k>n");
    test({1,2},           1, {2,1},           "two elements k=1");
    test({1,2,3},         3, {1,2,3},         "k==n (full rotation)");
    test({1,2,3,4,5},     7, {4,5,1,2,3},     "k > n");
    test({1,2,3,4,5,6},   2, {5,6,1,2,3,4},   "even length k=2");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
