/*
================================================================================
PROBLEM: Product of Array Except Self  (Medium)
================================================================================

Return array where answer[i] = product of all elements EXCEPT nums[i].
No division allowed. Must run in O(n).

EXAMPLES:
  [1,2,3,4]         →  [24,12,8,6]
  [-1,1,0,-3,3]     →  [0,0,9,0,0]

CONSTRAINTS:
  - 2 <= nums.length <= 100000
  - No division operator.

APPROACH — Prefix × Suffix:
  answer[i] = (product of everything left of i) * (product of everything right of i)

  Pass 1 — fill result with prefix products:
    result[0] = 1
    result[i] = result[i-1] * nums[i-1]

  Pass 2 — multiply in suffix products using one variable:
    suffix = 1
    Walk right to left:
      result[i] *= suffix
      suffix    *= nums[i]

HINTS (read only if stuck):
  - No special handling needed for zeros; the formula handles them naturally.
  - The output array doesn't count as extra space.
================================================================================
*/

#include <vector>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

vector<int> productExceptSelf(vector<int>& nums) {

}
