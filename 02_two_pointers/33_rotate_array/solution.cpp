/*
================================================================================
PROBLEM: Rotate Array  (Medium)
LeetCode #189  |  Section: Two Pointers
================================================================================

Given an array, rotate it to the right by k steps in-place.

EXAMPLES:
  nums=[1,2,3,4,5,6,7], k=3  →  [5,6,7,1,2,3,4]
  nums=[-1,-100,3,99],   k=2  →  [3,99,-1,-100]

CONSTRAINTS:
  - 1 <= nums.length <= 100000
  - -2^31 <= nums[i] <= 2^31 - 1
  - 0 <= k <= 100000
  - Must be done in-place with O(1) extra space.

APPROACH — Three reverses:
  Rotating right by k is equivalent to:
    1. Reverse the entire array.
    2. Reverse the first k elements.
    3. Reverse the remaining n-k elements.

  Example: [1,2,3,4,5,6,7], k=3
    Step 1 — reverse all:      [7,6,5,4,3,2,1]
    Step 2 — reverse first 3:  [5,6,7,4,3,2,1]
    Step 3 — reverse last 4:   [5,6,7,1,2,3,4] ✓

  Important: k can be larger than n, so use k = k % n first.
  If k % n == 0, the array doesn't change.

  Time: O(n)   Space: O(1)

HINTS (read only if stuck):
  - Write a helper: void reverse(nums, start, end) that reverses in-place.
  - Handle k = 0 or k % n == 0 as a no-op.
================================================================================
*/

#include <vector>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

void rotate(vector<int>& nums, int k) {

}
