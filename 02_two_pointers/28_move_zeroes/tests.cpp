// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, vector<int> expected, string label) {
    moveZeroes(nums);
    if (nums == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << "\n";
        cout << "         expected ["; for(int i=0;i<(int)expected.size();i++) cout<<expected[i]<<(i+1<(int)expected.size()?",":""); cout<<"]\n";
        cout << "         got      ["; for(int i=0;i<(int)nums.size();i++) cout<<nums[i]<<(i+1<(int)nums.size()?",":""); cout<<"]\n";
        failed++;
    }
}

int main() {
    cout << "── 28 Move Zeroes ──────────────────────\n";
    test({0,1,0,3,12}, {1,3,12,0,0}, "basic");
    test({0},           {0},          "single zero");
    test({1},           {1},          "single non-zero");
    test({0,0,0},       {0,0,0},      "all zeros");
    test({1,2,3},       {1,2,3},      "no zeros");
    test({0,0,1},       {1,0,0},      "zeros at front");
    test({1,0,0},       {1,0,0},      "zeros at back");
    test({1,0,2,0,3},   {1,2,3,0,0}, "interleaved, order preserved");
    test({-1,0,1,0,-2}, {-1,1,-2,0,0},"negatives");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
