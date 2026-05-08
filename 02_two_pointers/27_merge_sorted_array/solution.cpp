/*
================================================================================
PROBLEM: Merge Sorted Array  (Easy)
LeetCode #88  |  Section: Two Pointers
================================================================================

You are given two sorted arrays nums1 (size m+n) and nums2 (size n).
nums1 has the first m elements filled, and the last n slots are 0 (placeholders).
Merge nums2 into nums1 in-place so nums1 is sorted. Do not return anything.

EXAMPLES:
  nums1 = [1,2,3,0,0,0], m=3,  nums2 = [2,5,6], n=3
  → nums1 = [1,2,2,3,5,6]

  nums1 = [1], m=1, nums2 = [], n=0
  → nums1 = [1]

  nums1 = [0], m=0, nums2 = [1], n=1
  → nums1 = [1]

CONSTRAINTS:
  - nums1.length == m + n
  - nums2.length == n
  - 0 <= m, n <= 200
  - -10^9 <= nums1[i], nums2[i] <= 10^9
  - Both arrays are sorted in non-decreasing order.

APPROACH — Fill from the back:
  Starting from the END avoids overwriting values we still need.

  p1 = m - 1      (last valid element in nums1)
  p2 = n - 1      (last element in nums2)
  p  = m + n - 1  (write position, starts at end of nums1)

  While p1 >= 0 and p2 >= 0:
    if nums1[p1] > nums2[p2]:
      nums1[p] = nums1[p1], p1--
    else:
      nums1[p] = nums2[p2], p2--
    p--

  If p2 >= 0 after the loop, copy remaining nums2 elements.
  (Remaining nums1 elements are already in place.)

HINTS (read only if stuck):
  - Always fill from the back so you write into the empty slots.
  - After the main loop, only nums2 can have leftovers since
    any remaining nums1 elements are already in position.
================================================================================
*/

#include <vector>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {

}
