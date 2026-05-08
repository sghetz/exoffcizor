/*
================================================================================
PROBLEM: Remove Duplicates From Sorted Array  (Easy)
LeetCode #26  |  Section: Two Pointers
================================================================================

Given a sorted array, remove duplicates in-place so each unique element
appears only once. Return k — the number of unique elements.

The first k elements of nums must contain the unique elements in order.
The remaining elements beyond k do not matter.

EXAMPLES:
  [1,1,2]          →  k=2,  nums=[1,2,_]
  [0,0,1,1,1,2,2,3,3,4]  →  k=5,  nums=[0,1,2,3,4,_,_,_,_,_]

CONSTRAINTS:
  - 1 <= nums.length <= 30000
  - -100 <= nums[i] <= 100
  - nums is sorted in non-decreasing order.

APPROACH — Two pointers:
  k = 1  (first element is always unique, write starts at index 1)

  Walk i from 1 to end:
    if nums[i] != nums[i-1]:   ← new unique value found
      nums[k] = nums[i]
      k++

  Return k.

  Because the array is sorted, duplicates are always adjacent.
  So comparing nums[i] with nums[i-1] is enough to detect a new unique value.

  Time: O(n)   Space: O(1)

HINTS (read only if stuck):
  - The write pointer k only advances when you find a value different from
    the previous one.
  - No need to clear or zero-out the tail — the judge ignores it.
================================================================================
*/

#include <vector>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

int removeDuplicates(vector<int>& nums) {

}
