/*
================================================================================
PROBLEM: Container With Most Water  (Medium)
LeetCode #11  |  Section: Two Pointers
================================================================================

Given n vertical lines where height[i] is the height of line i, find two
lines that together with the x-axis form a container that holds the most water.
Return the maximum amount of water.

Water held = min(height[left], height[right]) * (right - left)

EXAMPLES:
  [1,8,6,2,5,4,8,3,7]  →  49
    Lines at index 1 (h=8) and 8 (h=7): min(8,7)*(8-1) = 7*7 = 49

  [1,1]  →  1

CONSTRAINTS:
  - 2 <= height.length <= 100000
  - 0 <= height[i] <= 10000

APPROACH — Two pointers:
  left = 0, right = n-1
  max_water = 0

  While left < right:
    water = min(height[left], height[right]) * (right - left)
    max_water = max(max_water, water)

    Move the pointer at the SHORTER line inward.
    (Moving the taller one can only reduce width without gaining height.)

    if height[left] < height[right]: left++
    else: right--

  Return max_water.

  Why move the shorter side? The water is limited by the shorter line.
  Moving the taller line inward can only make things worse (smaller width,
  same or smaller height). Moving the shorter line might find a taller one.

  Time: O(n)   Space: O(1)

HINTS (read only if stuck):
  - You don't need to try all pairs. The two-pointer argument is:
    any pair involving the shorter line (except the current one) has
    less width, so it can't beat the current water level.
================================================================================
*/

#include <vector>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

int maxArea(vector<int>& height) {

}
