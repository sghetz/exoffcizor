/*
================================================================================
PROBLEM: Minimum Difference Between Highest and Lowest of K Scores  (Easy)
LeetCode #1984  |  Section: Two Pointers
================================================================================

Given an array of scores and an integer k, pick exactly k scores such that
the difference between the maximum and minimum of the chosen scores is as
small as possible. Return that minimum difference.

EXAMPLES:
  nums = [90, 10, 20, 70], k = 2  →  10
    Best pair: {10,20} → diff=10, or {70,90} → diff=20. Answer: 10.

  nums = [9, 4, 1, 7], k = 2      →  2
    Best pair: {9,7} → diff=2.

  nums = [1], k = 1               →  0
    Only one score, diff = 0.

CONSTRAINTS:
  - 1 <= k <= nums.length <= 1000
  - 0 <= nums[i] <= 100000

APPROACH — Sort + sliding window of size k:
  After sorting, the k closest values are always contiguous.
  So the answer is the minimum of (nums[i+k-1] - nums[i]) for all valid i.

  sort(nums)
  result = INT_MAX
  for i from 0 to nums.size()-k:
    result = min(result, nums[i+k-1] - nums[i])
  return result

  Time: O(n log n)

HINTS (read only if stuck):
  - Sorting guarantees that the k smallest-range elements are adjacent.
  - nums[i+k-1] is the largest in the window of size k starting at i.
================================================================================
*/

#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

int minimumDifference(vector<int>& nums, int k) {

}
