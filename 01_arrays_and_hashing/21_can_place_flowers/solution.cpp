/*
================================================================================
PROBLEM: Can Place Flowers  (Easy)
LeetCode #605
================================================================================

You have a flowerbed (array of 0s and 1s). 0 means empty, 1 means a flower
is planted. Flowers cannot be planted in adjacent plots.

Given the flowerbed and n (number of flowers to plant), return true if n
flowers can be planted without violating the no-adjacent-flowers rule.

EXAMPLES:
  flowerbed=[1,0,0,0,1], n=1  →  true   (plant at index 2)
  flowerbed=[1,0,0,0,1], n=2  →  false  (only 1 spot available)
  flowerbed=[0,0,0,0,0], n=2  →  true   (plant at 0 and 2, or 0 and 4, etc.)

CONSTRAINTS:
  - 1 <= flowerbed.length <= 20000
  - 0 <= n <= flowerbed.length
  - flowerbed[i] is 0 or 1.
  - No two adjacent flowers in the initial flowerbed.

APPROACH — Greedy, one pass:
  Walk through the array. At each position i, you can plant if:
    1. flowerbed[i] == 0        (current spot is empty)
    2. i == 0 || flowerbed[i-1] == 0    (no flower to the left)
    3. i == last || flowerbed[i+1] == 0 (no flower to the right)

  If all three hold → plant here (set flowerbed[i]=1), decrement n.
  If n reaches 0 during the loop, return true early.
  After the loop, return n <= 0.
  (n could be 0 from the start — that's always true regardless of the board.)

HINTS (read only if stuck):
  - Planting greedily (as early as possible) is optimal.
  - Modifying the array in place as you go handles the adjacency check cleanly.
================================================================================
*/

#include <vector>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

bool canPlaceFlowers(vector<int>& flowerbed, int n) {

}
