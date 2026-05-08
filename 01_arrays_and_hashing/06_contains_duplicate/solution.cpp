/*
================================================================================
PROBLEM: Contains Duplicate  (Easy)
================================================================================

Return true if any value appears at least twice. Return false if all distinct.

EXAMPLES:
  Input:  [1, 2, 3, 1]  →  true
  Input:  [1, 2, 3, 4]  →  false

CONSTRAINTS:
  - 1 <= nums.length <= 100000
  - -10^9 <= nums[i] <= 10^9

APPROACH — HashSet one-pass:
  For each number: if it's already in the set → return true.
  Otherwise insert it. Return false at the end.

HINTS (read only if stuck):
  - unordered_set<int> seen;
  - if (seen.count(n)) return true; seen.insert(n);
================================================================================
*/

#include <vector>
#include <unordered_set>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

bool containsDuplicate(vector<int>& nums) {

}
