/*
================================================================================
PROBLEM: Trapping Rain Water  (Hard)
LeetCode #42  |  Section: Two Pointers
================================================================================

Given an elevation map where height[i] is the height of the bar at index i,
compute how much water can be trapped after raining.

Water above position i = min(max height to its left, max height to its right) - height[i]
(If this is negative, no water is trapped there.)

EXAMPLES:
  [0,1,0,2,1,0,1,3,2,1,2,1]  →  6
  [4,2,0,3,2,5]               →  9

CONSTRAINTS:
  - 1 <= height.length <= 200000
  - 0 <= height[i] <= 100000

APPROACH — Two Pointers (O(1) space):
  max_left = 0, max_right = 0
  left = 0, right = n-1
  water = 0

  While left < right:
    if height[left] <= height[right]:
      if height[left] >= max_left: max_left = height[left]
      else: water += max_left - height[left]
      left++
    else:
      if height[right] >= max_right: max_right = height[right]
      else: water += max_right - height[right]
      right--

  Key insight: water at position i is limited by the SHORTER of the two
  maximum walls (left and right). When height[left] <= height[right],
  we know the right wall is at least as tall as the right boundary seen so far,
  so water at left is determined by max_left alone.

  Time: O(n)   Space: O(1)

  Alternative approach — prefix arrays (easier to understand first):
    Build max_left[i]  = max of height[0..i]
    Build max_right[i] = max of height[i..n-1]
    water += max(0, min(max_left[i], max_right[i]) - height[i]) for each i
    Time: O(n)   Space: O(n)

HINTS (read only if stuck):
  - Start with the prefix array approach if the two-pointer logic is confusing.
  - In the two-pointer approach, you only process the side with the smaller
    boundary because you have a guarantee about the other side.
================================================================================
*/

#include <vector>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

int trap(vector<int>& height) {

}
