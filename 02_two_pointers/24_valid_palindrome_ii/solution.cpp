/*
================================================================================
PROBLEM: Valid Palindrome II  (Easy)
LeetCode #680  |  Section: Two Pointers
================================================================================

Given a string s, return true if it can become a palindrome after deleting
at most one character.

EXAMPLES:
  "aba"   →  true   (already a palindrome)
  "abca"  →  true   (delete 'c' → "aba")
  "abc"   →  false  (no single deletion makes it a palindrome)

CONSTRAINTS:
  - 1 <= s.length <= 100000
  - s consists of lowercase English letters only.

APPROACH — Two pointers + helper:
  Use two pointers left=0, right=s.size()-1.
  Walk inward while s[left] == s[right].

  When a mismatch is found, you have exactly one skip to use:
    Try skipping the left character:  isPalin(s, left+1, right)
    Try skipping the right character: isPalin(s, left, right-1)
    If either sub-range is a palindrome → return true.
    If neither is → return false.

  Write a helper: bool isPalin(string& s, int l, int r) that checks
  if s[l..r] is a palindrome with no skips allowed.

HINTS (read only if stuck):
  - The helper is just a standard two-pointer palindrome check on a subrange.
  - You only call the helper once, at the first mismatch point.
================================================================================
*/

#include <string>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

bool validPalindrome(string s) {

}
