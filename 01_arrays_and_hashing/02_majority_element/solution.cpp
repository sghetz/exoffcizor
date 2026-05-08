/*
================================================================================
PROBLEM: Majority Element  (Easy)
================================================================================

Given an array nums of size n, return the majority element — the element that
appears MORE THAN n/2 times. It is guaranteed to always exist.

EXAMPLES:
  Input:  [3, 2, 3]              →  3
  Input:  [2, 2, 1, 1, 1, 2, 2]  →  2

CONSTRAINTS:
  - 1 <= nums.length <= 50000
  - -10^9 <= nums[i] <= 10^9

APPROACHES (pick one):
  A. HashMap — count frequencies, return element with count > n/2.  O(n) time/space.
  B. Sort    — sort array, nums[n/2] is always the majority.        O(n log n).
  C. Boyer-Moore Voting (optimal):
       candidate = nums[0], count = 0
       For each num:
         if count == 0 → candidate = num
         count += (num == candidate) ? 1 : -1
       Return candidate.                                             O(n) / O(1).

HINTS (read only if stuck):
  - Boyer-Moore works because the majority element can never be fully cancelled out.
================================================================================
*/

#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

int majorityElement(vector<int>& nums) {

}
