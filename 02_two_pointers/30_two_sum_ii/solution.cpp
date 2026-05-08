/*
================================================================================
PROBLEM: Two Sum II — Input Array Is Sorted  (Medium)
LeetCode #167  |  Section: Two Pointers
================================================================================

Given a 1-indexed sorted array and a target, find two numbers that add up
to target. Return their indices (1-indexed) as [index1, index2].
Exactly one solution exists. You may not use the same element twice.
Use only O(1) extra space.

EXAMPLES:
  numbers = [2,7,11,15], target = 9   →  [1,2]  (2+7=9)
  numbers = [2,3,4],     target = 6   →  [1,3]  (2+4=6)
  numbers = [-1,0],      target = -1  →  [1,2]  (-1+0=-1)

CONSTRAINTS:
  - 2 <= numbers.length <= 30000
  - -1000 <= numbers[i] <= 1000
  - numbers is sorted in non-decreasing order.
  - Exactly one solution exists.
  - Return 1-indexed answers.

APPROACH — Two pointers (works because array is sorted):
  left = 0, right = numbers.size() - 1

  While left < right:
    sum = numbers[left] + numbers[right]
    if sum == target  → return {left+1, right+1}
    if sum < target   → left++   (need a larger value)
    if sum > target   → right--  (need a smaller value)

  Time: O(n)   Space: O(1)

  Why this works: sorting lets us move pointers deterministically.
  If sum is too small, increasing left gives a larger sum.
  If sum is too large, decreasing right gives a smaller sum.

HINTS (read only if stuck):
  - Remember the result is 1-indexed: return {left+1, right+1}.
  - This is more efficient than the hashmap approach from Two Sum
    because the sorted order lets us use O(1) space.
================================================================================
*/

#include <vector>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

vector<int> twoSum(vector<int>& numbers, int target) {

}
