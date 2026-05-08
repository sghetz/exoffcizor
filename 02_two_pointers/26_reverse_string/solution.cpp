/*
================================================================================
PROBLEM: Reverse String  (Easy)
LeetCode #344  |  Section: Two Pointers
================================================================================

Reverse an array of characters IN-PLACE using O(1) extra memory.

EXAMPLES:
  ['h','e','l','l','o']          →  ['o','l','l','e','h']
  ['H','a','n','n','a','h']      →  ['h','a','n','n','a','H']

CONSTRAINTS:
  - 1 <= s.length <= 100000
  - s[i] is a printable ASCII character.
  - Must be done in-place with O(1) extra space.

APPROACH — Two pointers:
  left = 0, right = s.size() - 1
  While left < right:
    swap(s[left], s[right])
    left++, right--

  Time: O(n)   Space: O(1)

HINTS (read only if stuck):
  - swap(a, b) from <algorithm> or just use a temp variable.
  - Stop when the two pointers meet or cross.
================================================================================
*/

#include <vector>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

void reverseString(vector<char>& s) {

}
