// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> flowerbed, int n, bool expected, string label) {
    bool result = canPlaceFlowers(flowerbed, n);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << (expected?"true":"false") << ", got=" << (result?"true":"false") << "\n"; failed++; }
}

int main() {
    cout << "── 21 Can Place Flowers ────────────────\n";
    test({1,0,0,0,1}, 1, true,  "n=1, one spot available");
    test({1,0,0,0,1}, 2, false, "n=2, only one spot");
    test({0,0,0,0,0}, 2, true,  "all empty, need 2");
    test({0,0,0,0,0}, 3, true,  "all empty, need 3 (max possible)");
    test({0,0,0,0,0}, 4, false, "all empty, need 4 (too many)");
    test({1},         0, true,  "single flower, need 0");
    test({0},         1, true,  "single empty, need 1");
    test({0},         0, true,  "n=0 always true");
    test({1,0,1,0,1}, 0, true,  "n=0 always true (full bed)");
    test({0,1,0,0,1}, 1, false, "one spot blocked by adjacency");
    test({0,0,1,0,0}, 1, true,  "one spot on either end");
    test({0,0,0,1,0,0,0}, 2, true, "two spots around middle flower");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
