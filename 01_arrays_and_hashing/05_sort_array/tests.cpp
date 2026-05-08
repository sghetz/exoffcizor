// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include <algorithm>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, vector<int> expected, string label) {
    vector<int> result = sortArray(nums);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << "\n";
        cout << "         expected: ["; for (int i=0;i<(int)expected.size();i++) cout<<expected[i]<<(i+1<(int)expected.size()?",":""); cout<<"]\n";
        cout << "         got:      ["; for (int i=0;i<(int)result.size();i++) cout<<result[i]<<(i+1<(int)result.size()?",":""); cout<<"]\n";
        failed++;
    }
}

int main() {
    cout << "── 05 Sort an Array ────────────────────\n";
    test({5,2,3,1},        {1,2,3,5},        "basic");
    test({5,1,1,2,0,0},    {0,0,1,1,2,5},    "with duplicates");
    test({1},              {1},              "single element");
    test({2,1},            {1,2},            "two elements");
    test({1,2,3,4,5},      {1,2,3,4,5},      "already sorted");
    test({5,4,3,2,1},      {1,2,3,4,5},      "reverse sorted");
    test({-3,0,2,-1,4,-2}, {-3,-2,-1,0,2,4}, "negatives");
    test({0,0,0,0},        {0,0,0,0},        "all same");
    vector<int> big(1000); for (int i=0;i<1000;i++) big[i]=rand()%200001-100000;
    vector<int> exp_big=big; sort(exp_big.begin(),exp_big.end());
    test(big, exp_big, "1000 random elements");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
