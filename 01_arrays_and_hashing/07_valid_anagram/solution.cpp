/*
================================================================================
PROBLEM: Valid Anagram  (Easy)
================================================================================

Return true if t is an anagram of s (same letters, same counts, any order).

EXAMPLES:
  "anagram", "nagaram"  →  true
  "rat",     "car"      →  false

CONSTRAINTS:
  - 1 <= s.length, t.length <= 50000
  - Lowercase English letters only.

APPROACH — Frequency array:
  If lengths differ → false.
  int freq[26] = {0};
  Increment freq[c - 'a'] for each char in s.
  Decrement freq[c - 'a'] for each char in t.
  If any freq[i] != 0 → false. Else true.

HINTS (read only if stuck):
  - 'b' - 'a' == 1, 'z' - 'a' == 25.
================================================================================
*/

#include <string>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

bool isAnagram(string s, string t) {

}
