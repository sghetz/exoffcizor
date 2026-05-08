/*
================================================================================
PROBLEM: Longest Consecutive Sequence  (Medium)
================================================================================

Return the length of the longest sequence of consecutive integers in O(n).

EXAMPLES:
  [100,4,200,1,3,2]          →  4   (1,2,3,4)
  [0,3,7,2,5,8,4,6,0,1]     →  9   (0–8)

CONSTRAINTS:
  - 0 <= nums.length <= 100000
  - -10^9 <= nums[i] <= 10^9
  - Must be O(n) — no sorting.

APPROACH — HashSet:
  Insert all numbers into an unordered_set.

  For each number n:
    Only start counting if (n-1) is NOT in the set  ← n is a sequence start
    Count upward: n, n+1, n+2, ... while they exist in the set.
    Update max length.

  Each number is touched at most twice → O(n).

HINTS (read only if stuck):
  - unordered_set<int> s(nums.begin(), nums.end());
  - if (s.count(n-1) == 0) { int len=0, cur=n; while(s.count(cur)) {cur++;len++;} }
================================================================================
*/

#include <vector>
#include <unordered_set>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

int longestConsecutive(vector<int>& nums) {

}
