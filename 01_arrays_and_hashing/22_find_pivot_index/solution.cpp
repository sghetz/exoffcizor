/*
================================================================================
PROBLEM: Find Pivot Index  (Easy)
LeetCode #724
================================================================================

The pivot index is the index where the sum of all elements to the LEFT equals
the sum of all elements to the RIGHT. Return the leftmost pivot index, or -1.

Note: elements at the pivot index itself are not included in either sum.
If index 0 is the pivot, the left sum is 0. Same for the last index.

EXAMPLES:
  [1,7,3,6,5,6]  →  3   (left sum = 1+7+3 = 11, right sum = 5+6 = 11)
  [1,2,3]        →  -1  (no pivot)
  [2,1,-1]       →  0   (left sum = 0, right sum = 1+(-1) = 0)

CONSTRAINTS:
  - 1 <= nums.length <= 10000
  - -1000 <= nums[i] <= 1000

APPROACH — Prefix sum:
  total = sum of all elements.

  Walk from left to right, maintaining left_sum = 0.
  At each index i:
    right_sum = total - left_sum - nums[i]
    if left_sum == right_sum → return i
    left_sum += nums[i]

  Return -1 if no pivot found.

HINTS (read only if stuck):
  - Compute the total sum first with accumulate or a loop.
  - right_sum = total - left_sum - nums[i]  (no need for a separate right pass).
================================================================================
*/

#include <vector>
#include <numeric>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

int pivotIndex(vector<int>& nums) {

}
