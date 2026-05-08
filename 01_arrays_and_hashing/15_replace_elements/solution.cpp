/*
================================================================================
PROBLEM: Replace Elements With Greatest Element on Right Side  (Easy)
LeetCode #1299
================================================================================

Given an array, replace every element with the greatest element among the
elements to its right. Replace the last element with -1.

EXAMPLES:
  [17,18,5,4,6,1]  →  [18,6,6,6,1,-1]
    - arr[0]=17 → greatest to its right is max(18,5,4,6,1)=18
    - arr[1]=18 → greatest to its right is max(5,4,6,1)=6
    - arr[5]=1  → no elements to the right → -1

  [400]  →  [-1]

CONSTRAINTS:
  - 1 <= arr.length <= 10000
  - 1 <= arr[i] <= 100000

APPROACH — Walk right to left:
  Keep a variable max_right = -1 (the running max of everything seen so far,
  which is everything to the right of the current position).

  Walk i from the last index down to 0:
    temp      = arr[i]          // save original before overwriting
    arr[i]    = max_right       // this element becomes the max to its right
    max_right = max(max_right, temp)  // update running max for next iteration

  The order matters: update arr[i] first using the old max_right, then
  incorporate arr[i]'s original value into max_right.

HINTS (read only if stuck):
  - Start with max_right = -1, which is the correct value for the last element.
  - A single variable is enough — no extra array needed.
================================================================================
*/

#include <vector>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

vector<int> replaceElements(vector<int>& arr) {

}
