// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<int> numbers, int target, vector<int> expected, string label) {
    vector<int> result = twoSum(numbers, target);
    // Also verify the values actually sum to target
    bool valid = result.size()==2
              && result[0] >= 1 && result[1] <= (int)numbers.size()
              && numbers[result[0]-1] + numbers[result[1]-1] == target;
    if (result == expected && valid) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << "\n";
        cout << "         expected [" << expected[0] << "," << expected[1] << "]";
        if (result.size()==2) cout << ", got [" << result[0] << "," << result[1] << "]";
        cout << "\n"; failed++;
    }
}

int main() {
    cout << "── 30 Two Sum II ───────────────────────\n";
    test({2,7,11,15},  9,  {1,2}, "basic");
    test({2,3,4},      6,  {1,3}, "skip middle");
    test({-1,0},      -1,  {1,2}, "negatives");
    test({1,2,3,4,5}, 9,  {4,5}, "last two");
    test({1,2,3,4,5}, 3,  {1,2}, "first two");
    test({-3,-2,0,1}, -2, {1,3}, "negative + zero");
    test({1,3,4,5,7,10,11},11,{4,5},"multiple pairs, pick right one");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
