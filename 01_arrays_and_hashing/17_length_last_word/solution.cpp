/*
================================================================================
PROBLEM: Length of Last Word  (Easy)
LeetCode #58
================================================================================

Given a string s consisting of words and spaces, return the length of the
last word. A word is a maximal substring consisting of non-space characters.

EXAMPLES:
  "Hello World"          →  5   ("World")
  "   fly me   to   the moon  "  →  4   ("moon")
  "luffy is still joyboy"  →  6   ("joyboy")

CONSTRAINTS:
  - 1 <= s.length <= 10000
  - s consists of English letters and spaces.
  - There is at least one word in s.

APPROACH — Walk from the end:
  Skip trailing spaces from the right.
  Then count characters until you hit a space or the beginning.

  int i = s.size() - 1;
  while (i >= 0 && s[i] == ' ') i--;   // skip trailing spaces
  int length = 0;
  while (i >= 0 && s[i] != ' ') { length++; i--; }
  return length;

HINTS (read only if stuck):
  - Do NOT split the whole string. Just walk backwards.
  - Two while loops: one to skip spaces, one to count the word.
================================================================================
*/

#include <string>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

int lengthOfLastWord(string s) {

}
