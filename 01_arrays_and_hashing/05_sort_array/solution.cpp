/*
================================================================================
PROBLEM: Sort an Array  (Medium)
================================================================================

Sort an array of integers in ascending order WITHOUT using std::sort.
Your algorithm must run in O(n log n) time.

EXAMPLES:
  Input:  [5, 2, 3, 1]          →  [1, 2, 3, 5]
  Input:  [5, 1, 1, 2, 0, 0]    →  [0, 0, 1, 1, 2, 5]

CONSTRAINTS:
  - 1 <= nums.length <= 50000
  - -50000 <= nums[i] <= 50000

OPTION A — Merge Sort:
  merge_sort(nums, left, right):
    if left >= right: return
    mid = (left + right) / 2
    merge_sort(nums, left, mid)
    merge_sort(nums, mid+1, right)
    merge(nums, left, mid, right)   ← merge two sorted halves

  merge: copy the left half to a temp vector, then walk both the temp
         vector and the right half of nums, writing the smaller element
         back into nums each step.

OPTION B — Quick Sort:
  quick_sort(nums, left, right):
    if left >= right: return
    p = partition(nums, left, right)
    quick_sort(nums, left, p-1)
    quick_sort(nums, p+1, right)

  partition: pick nums[right] as pivot, place it in its correct position.

HINTS (read only if stuck):
  - Merge sort: copy left half to a temp vector, merge back in-place.
  - Quick sort: to avoid O(n^2) on sorted input, pick a random pivot.
================================================================================
*/

#include <vector>
#include <cstdlib>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

vector<int> sortArray(vector<int>& nums) {

}
