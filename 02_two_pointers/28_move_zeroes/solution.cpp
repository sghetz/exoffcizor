/*
================================================================================
PROBLEM: Move Zeroes  (Easy)
LeetCode #283  |  Section: Two Pointers
================================================================================

Given an array, move all 0s to the end while keeping the relative order
of the non-zero elements. Do it in-place without making a copy of the array.

EXAMPLES:
  [0,1,0,3,12]  →  [1,3,12,0,0]
  [0]           →  [0]
  [1]           →  [1]

CONSTRAINTS:
  - 1 <= nums.length <= 10000
  - -2^31 <= nums[i] <= 2^31 - 1

APPROACH — Two pointers:
  left = 0  (write pointer: next position for a non-zero element)

  Walk right through the array:
    if nums[right] != 0:
      swap(nums[left], nums[right])
      left++

  After the loop, everything from left onward is 0 (already swapped there),
  and all non-zero elements are compacted at the front in their original order.

  Time: O(n)   Space: O(1)

HINTS (read only if stuck):
  - This is the same two-pointer pattern as Remove Element, but instead of
    shrinking the array we swap so zeros move to the back.
  - Non-zero elements maintain their relative order because right always
    moves forward and we only swap when right finds a non-zero.
================================================================================
*/

#include <vector>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

void moveZeroes(vector<int>& nums) {

}
