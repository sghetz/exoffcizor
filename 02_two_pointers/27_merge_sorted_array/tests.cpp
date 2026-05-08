// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums1, int m, vector<int> nums2, int n, vector<int> expected, string label) {
    merge(nums1, m, nums2, n);
    if (nums1 == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << "\n";
        cout << "         expected ["; for(int i=0;i<(int)expected.size();i++) cout<<expected[i]<<(i+1<(int)expected.size()?",":""); cout<<"]\n";
        cout << "         got      ["; for(int i=0;i<(int)nums1.size();i++) cout<<nums1[i]<<(i+1<(int)nums1.size()?",":""); cout<<"]\n";
        failed++;
    }
}

int main() {
    cout << "── 27 Merge Sorted Array ───────────────\n";
    test({1,2,3,0,0,0}, 3, {2,5,6},   3, {1,2,2,3,5,6}, "basic merge");
    test({1},           1, {},         0, {1},            "nums2 empty");
    test({0},           0, {1},        1, {1},            "nums1 empty");
    test({0,0,0},       0, {1,2,3},    3, {1,2,3},        "all from nums2");
    test({1,2,3,0,0,0}, 3, {4,5,6},   3, {1,2,3,4,5,6},  "nums2 all larger");
    test({4,5,6,0,0,0}, 3, {1,2,3},   3, {1,2,3,4,5,6},  "nums2 all smaller");
    test({1,3,5,0,0},   3, {2,4},     2, {1,2,3,4,5},    "interleaved");
    test({-1,0,0,3,3,3,0,0,0}, 6, {1,2,2}, 3, {-1,0,0,1,2,2,3,3,3}, "negatives");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
