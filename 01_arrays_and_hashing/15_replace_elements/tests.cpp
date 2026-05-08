// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> arr, vector<int> expected, string label) {
    vector<int> result = replaceElements(arr);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << "\n";
        cout << "         expected ["; for(int i=0;i<(int)expected.size();i++) cout<<expected[i]<<(i+1<(int)expected.size()?",":""); cout<<"]\n";
        cout << "         got      ["; for(int i=0;i<(int)result.size();i++) cout<<result[i]<<(i+1<(int)result.size()?",":""); cout<<"]\n";
        failed++;
    }
}

int main() {
    cout << "── 15 Replace Elements ─────────────────\n";
    test({17,18,5,4,6,1}, {18,6,6,6,1,-1}, "basic case");
    test({400},            {-1},            "single element");
    test({1,2},            {2,-1},          "two elements");
    test({5,4,3,2,1},     {4,3,2,1,-1},    "decreasing");
    test({1,2,3,4,5},     {5,5,5,5,-1},    "increasing");
    test({1,1,1,1},       {1,1,1,-1},      "all same");
    test({100000,1},      {1,-1},          "large then small");
    test({1,100000},      {100000,-1},     "small then large");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
