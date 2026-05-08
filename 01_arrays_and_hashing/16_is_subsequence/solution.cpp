/*
================================================================================
PROBLEM: Is Subsequence  (Easy)
LeetCode #392
================================================================================

Given strings s and t, return true if s is a subsequence of t.

A subsequence means you can delete some (or no) characters from t without
changing the relative order of the remaining characters to get s.

EXAMPLES:
  s="ace", t="abcde"  →  true   (a_c_e matches positions 0,2,4)
  s="aec", t="abcde"  →  false  (e comes after c in t, but before in s)
  s="",    t="anything" → true  (empty string is always a subsequence)

CONSTRAINTS:
  - 0 <= s.length <= 100
  - 0 <= t.length <= 10000
  - Both consist of lowercase English letters.

APPROACH — Two pointers:
  i = pointer into s, j = pointer into t, both start at 0.

  While i < s.size() and j < t.size():
    if s[i] == t[j] → both chars match, advance i
    always advance j

  s is a subsequence of t if i reached s.size() (all chars of s were matched).

HINTS (read only if stuck):
  - You only need one pass through t.
  - i advances only on a match; j always advances.
================================================================================
*/

#include <string>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

bool isSubsequence(string s, string t) {

}
