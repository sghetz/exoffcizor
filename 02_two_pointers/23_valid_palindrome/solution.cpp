/*
================================================================================
PROBLEM: Valid Palindrome  (Easy)
LeetCode #125  |  Section: Two Pointers
================================================================================

A phrase is a palindrome if, after converting all uppercase to lowercase and
removing all non-alphanumeric characters, it reads the same forward and backward.

Given a string s, return true if it is a palindrome, false otherwise.

EXAMPLES:
  "A man, a plan, a canal: Panama"  →  true   ("amanaplanacanalpanama")
  "race a car"                      →  false  ("raceacar")
  " "                               →  true   (empty after cleanup = palindrome)

CONSTRAINTS:
  - 1 <= s.length <= 200000
  - s consists only of printable ASCII characters.

APPROACH — Two pointers:
  left = 0, right = s.size() - 1

  While left < right:
    Skip non-alphanumeric characters on both sides.
    Compare tolower(s[left]) with tolower(s[right]).
    If they differ → return false.
    Move both pointers inward.

  Return true.

  isalnum(c) returns true if c is a letter or digit.
  tolower(c) converts a char to lowercase.

HINTS (read only if stuck):
  - Do NOT build a cleaned string. Use two pointers directly on s.
  - The skip step: while (left < right && !isalnum(s[left])) left++;
================================================================================
*/

#include <string>
#include <cctype>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

bool isPalindrome(string s) {

}
