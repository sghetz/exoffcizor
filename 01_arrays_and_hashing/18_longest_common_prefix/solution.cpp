/*
================================================================================
PROBLEM: Longest Common Prefix  (Easy)
LeetCode #14
================================================================================

Find the longest common prefix string among an array of strings.
Return "" if there is no common prefix.

EXAMPLES:
  ["flower","flow","flight"]  →  "fl"
  ["dog","racecar","car"]     →  ""   (no common prefix)
  ["ab","a"]                  →  "a"

CONSTRAINTS:
  - 1 <= strs.length <= 200
  - 0 <= strs[i].length <= 200
  - strs[i] consists of lowercase English letters.

APPROACH — Vertical scanning:
  Use strs[0] as the reference. Walk character by character.
  At each index i, check if every other string has the same char at i.
  Stop as soon as any string is too short or has a different character.
  Return strs[0].substr(0, i) — the first i characters of the reference.

  for i from 0 to strs[0].size()-1:
    for each other string s in strs:
      if i >= s.size() || s[i] != strs[0][i]:
        return strs[0].substr(0, i)   // ← i chars matched so far
  return strs[0]   // all chars matched, strs[0] itself is the prefix

HINTS (read only if stuck):
  - Alternative: sort the array lexicographically. The common prefix of the
    entire array equals the common prefix of just strs.front() and strs.back(),
    because sorting brings the most different strings to the two ends.
================================================================================
*/

#include <vector>
#include <string>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

string longestCommonPrefix(vector<string>& strs) {

}
