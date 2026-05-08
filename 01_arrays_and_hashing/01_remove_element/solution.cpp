/*
================================================================================
PROBLEM: Remove Element  (Easy)
================================================================================

Given an integer array nums and an integer val, remove all occurrences of val
in nums IN-PLACE. The order of the remaining elements may be changed.

Return k — the number of elements that are NOT equal to val.

EXAMPLES:
  Input:  nums = [3, 2, 2, 3],             val = 3  →  k = 2,  nums = [2, 2, _, _]
  Input:  nums = [0, 1, 2, 2, 3, 0, 4, 2], val = 2  →  k = 5,  nums = [0, 1, 3, 0, 4, _, _, _]

  The _ positions can hold any value — the judge only checks the first k elements.

CONSTRAINTS:
  - 0 <= nums.length <= 100
  - 0 <= nums[i] <= 50
  - 0 <= val <= 100

APPROACH — Two Pointers:
  Keep a write pointer k = 0.
  Walk i through the array:
    if nums[i] != val → write nums[i] to nums[k], advance k
  Return k.

HINTS (read only if stuck):
  - One pass is enough.
  - You do not need to delete elements, just overwrite from the front.
================================================================================
*/
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

int removeElement(vector<int>& nums, int val) {

}
