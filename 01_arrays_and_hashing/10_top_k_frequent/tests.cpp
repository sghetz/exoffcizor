// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include <algorithm>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, int k, vector<int> expected, string label) {
    vector<int> result = topKFrequent(nums, k);
    sort(result.begin(), result.end());
    sort(expected.begin(), expected.end());
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << "\n";
        cout << "         expected ["; for(int i=0;i<(int)expected.size();i++) cout<<expected[i]<<(i+1<(int)expected.size()?",":""); cout<<"]\n";
        cout << "         got      ["; for(int i=0;i<(int)result.size();i++) cout<<result[i]<<(i+1<(int)result.size()?",":""); cout<<"]\n";
        failed++;
    }
}

int main() {
    cout << "── 10 Top K Frequent Elements ──────────\n";
    test({1,1,1,2,2,3},      2, {1,2},   "k=2");
    test({1},                1, {1},     "single element");
    test({1,2},              2, {1,2},   "k equals unique count");
    test({4,1,1,4,4,2,2,3}, 2, {1,4},   "k=2 from four distinct");
    test({-1,-1,2,2,2},      2, {-1,2},  "negative numbers");
    test({5,5,5,5},          1, {5},     "all same");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
