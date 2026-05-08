// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> people, int limit, int expected, string label) {
    int result = numRescueBoats(people, limit);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << expected << ", got=" << result << "\n"; failed++; }
}

int main() {
    cout << "── 34 Boats to Save People ─────────────\n";
    test({1,2},       3, 1, "both fit");
    test({3,2,2,1},   3, 3, "three boats");
    test({3,5,3,4},   5, 4, "everyone alone");
    test({1},         5, 1, "single person");
    test({2,2},       4, 1, "two same weight, both fit");
    test({2,2},       3, 2, "two same weight, don't fit");
    test({1,1,1,1},   2, 2, "four lightweights, pair up");
    test({5,5,5,5},   5, 4, "all at limit, go alone");
    test({1,2,3,4,5}, 5, 3, "mixed weights");
    test({3,2,3,2,3}, 6, 3, "pairs of 2+3 and one alone");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
