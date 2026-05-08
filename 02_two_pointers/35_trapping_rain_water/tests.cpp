// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> height, int expected, string label) {
    int result = trap(height);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << expected << ", got=" << result << "\n"; failed++; }
}

int main() {
    cout << "── 35 Trapping Rain Water ──────────────\n";
    test({0,1,0,2,1,0,1,3,2,1,2,1}, 6,  "classic case");
    test({4,2,0,3,2,5},              9,  "second classic");
    test({1},                        0,  "single bar");
    test({1,2},                      0,  "two bars, no trap");
    test({3,0,3},                    3,  "simple valley");
    test({3,0,0,3},                  6,  "wider valley");
    test({1,0,1},                    1,  "one unit trapped");
    test({0,0,0},                    0,  "all zeros");
    test({5,5,5},                    0,  "all equal, no trap");
    test({5,0,5,0,5},                10, "two valleys");
    test({1,2,3,4,5},                0,  "ascending, no trap");
    test({5,4,3,2,1},                0,  "descending, no trap");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
