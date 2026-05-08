// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, vector<int> expected, string label) {
    vector<int> result = productExceptSelf(nums);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << "\n";
        cout << "         expected ["; for(int i=0;i<(int)expected.size();i++) cout<<expected[i]<<(i+1<(int)expected.size()?",":""); cout<<"]\n";
        cout << "         got      ["; for(int i=0;i<(int)result.size();i++) cout<<result[i]<<(i+1<(int)result.size()?",":""); cout<<"]\n";
        failed++;
    }
}

int main() {
    cout << "── 12 Product Except Self ──────────────\n";
    test({1,2,3,4},       {24,12,8,6},       "basic");
    test({-1,1,0,-3,3},   {0,0,9,0,0},       "with zero");
    test({1,1},           {1,1},             "two ones");
    test({2,3},           {3,2},             "two elements");
    test({-1,-1},         {-1,-1},           "two negatives");
    test({0,0},           {0,0},             "two zeros");
    test({1,0},           {0,1},             "one and zero");
    test({5,1,1,1,1},     {1,5,5,5,5},       "one dominant element");
    test({-1,2,-3,4},     {-24,12,-8,6},     "mixed signs");
    test({1,2,3,4,5},     {120,60,40,30,24}, "five elements");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
