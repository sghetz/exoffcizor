/*
================================================================================
PROBLEM: Boats to Save People  (Medium)
LeetCode #881  |  Section: Two Pointers
================================================================================

Each boat carries at most 2 people, and the total weight must not exceed limit.
Given an array of people's weights, return the minimum number of boats needed.

EXAMPLES:
  people=[1,2], limit=3      →  1   (both fit in one boat: 1+2=3)
  people=[3,2,2,1], limit=3  →  3   (boats: [1,2],[2],[3])
  people=[3,5,3,4], limit=5  →  4   (boats: [3],[5],[3],[4] — all alone)

CONSTRAINTS:
  - 1 <= people.length <= 50000
  - 1 <= people[i] <= limit
  - 1 <= limit <= 30000

APPROACH — Sort + Two Pointers (greedy):
  Sort the array. Try to pair the lightest person with the heaviest.
  If they fit together → one boat for both, move both pointers inward.
  If they don't fit    → heaviest person goes alone, move right pointer only.

  left = 0, right = people.size() - 1
  boats = 0
  While left <= right:
    if people[left] + people[right] <= limit:
      left++   ← lightest rides with heaviest
    right--    ← heaviest always takes a boat
    boats++

  Return boats.

  Greedy argument: pairing the heaviest with the lightest is always optimal.
  If the heaviest can pair with anyone, the lightest is the safest choice
  (least likely to exceed the limit). If they can't pair with the lightest,
  they can't pair with anyone — they go alone.

  Time: O(n log n)   Space: O(1)

HINTS (read only if stuck):
  - The heaviest person always gets a boat (right--). The question is only
    whether the lightest can share it.
================================================================================
*/

#include <vector>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

int numRescueBoats(vector<int>& people, int limit) {

}
