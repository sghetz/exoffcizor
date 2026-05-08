/*
================================================================================
PROBLEM: Two Sum  (Easy)
================================================================================

Return indices of the two numbers that add up to target. Exactly one solution
exists. You may not use the same element twice.

EXAMPLES:
  [2,7,11,15], target=9   →  [0,1]
  [3,2,4],     target=6   →  [1,2]
  [3,3],       target=6   →  [0,1]

CONSTRAINTS:
  - 2 <= nums.length <= 10000
  - -10^9 <= nums[i] <= 10^9
  - -10^9 <= target <= 10^9
  - Exactly one solution exists.

APPROACH — HashMap one-pass:
  For each i: complement = target - nums[i]
    If complement is in map → return {map[complement], i}
    Else → map[nums[i]] = i

HINTS (read only if stuck):
  - unordered_map<int,int> seen;  // number → index
  - Check before inserting to avoid using the same element twice.
================================================================================
*/

#include <vector>
#include <unordered_map>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

vector<int> twoSum(vector<int>& nums, int target) {

}
