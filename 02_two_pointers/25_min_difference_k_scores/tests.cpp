// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> nums, int k, int expected, string label) {
    int result = minimumDifference(nums, k);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << expected << ", got=" << result << "\n"; failed++; }
}

int main() {
    cout << "── 25 Min Difference K Scores ──────────\n";
    test({90,10,20,70}, 2, 10, "k=2 basic");
    test({9,4,1,7},     2, 2,  "k=2 pick 7,9");
    test({1},           1, 0,  "single element k=1");
    test({1,2,3,4,5},   3, 2,  "consecutive k=3");
    test({1,1,1,1},     2, 0,  "all same");
    test({0,100000},    1, 0,  "k=1 always 0");
    test({0,100000},    2, 100000, "k=2 full range");
    test({5,3,1,9,7},   3, 4,  "pick 3,5,7 diff=4");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
