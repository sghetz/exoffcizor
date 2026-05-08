/*
================================================================================
PROBLEM: 3Sum  (Medium)
LeetCode #15  |  Section: Two Pointers
================================================================================

Given an array, return all unique triplets [nums[i], nums[j], nums[k]] such
that i, j, k are distinct indices and nums[i] + nums[j] + nums[k] == 0.
The solution must not contain duplicate triplets.

EXAMPLES:
  [-1,0,1,2,-1,-4]  →  [[-1,-1,2],[-1,0,1]]
  [0,1,1]           →  []
  [0,0,0]           →  [[0,0,0]]

CONSTRAINTS:
  - 3 <= nums.length <= 3000
  - -100000 <= nums[i] <= 100000
  - No duplicate triplets in the output.

APPROACH — Sort + Two Pointers:
  Sort the array first. This lets us:
    1. Skip duplicates easily (adjacent equal values).
    2. Use two pointers to find pairs efficiently.

  For each index i from 0 to n-3:
    Skip if nums[i] == nums[i-1] (duplicate outer element).
    If nums[i] > 0, break early (sum of three positives can't be 0).

    Set left = i+1, right = n-1.
    While left < right:
      sum = nums[i] + nums[left] + nums[right]
      if sum == 0:
        add [nums[i], nums[left], nums[right]] to result
        skip duplicate left values:  while left<right && nums[left]==nums[left+1] left++
        skip duplicate right values: while left<right && nums[right]==nums[right-1] right--
        left++, right--
      if sum < 0: left++
      if sum > 0: right--

  Time: O(n²)   Space: O(1) excluding output

HINTS (read only if stuck):
  - Sorting is the key — without it, deduplication is much harder.
  - The duplicate-skip must happen AFTER recording the triplet, not before.
  - If nums[i] > 0 after sorting, no valid triplet can start at i.
================================================================================
*/

#include <vector>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

vector<vector<int>> threeSum(vector<int>& nums) {

}
