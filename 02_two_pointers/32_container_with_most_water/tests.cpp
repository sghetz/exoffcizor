// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> height, int expected, string label) {
    int result = maxArea(height);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << expected << ", got=" << result << "\n"; failed++; }
}

int main() {
    cout << "── 32 Container With Most Water ────────\n";
    test({1,8,6,2,5,4,8,3,7}, 49, "classic case");
    test({1,1},                1,  "two equal lines");
    test({4,3,2,1,4},         16,  "symmetric");
    test({1,2,1},              2,  "three lines");
    test({1,2,4,3},            4,  "pick wisely");
    test({2,3,4,5,18,17,6},   17*4,"tall lines in middle");
    test({1,1,1,1,1,1,1,1},   7,  "all equal");
    test({0,2},                0,  "one zero height");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
