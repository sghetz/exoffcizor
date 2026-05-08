/*
================================================================================
PROBLEM: Isomorphic Strings  (Easy)
LeetCode #205
================================================================================

Two strings s and t are isomorphic if the characters in s can be replaced to
get t. All occurrences of a character must be replaced with the same character,
and no two different characters can map to the same character.

EXAMPLES:
  s="egg",  t="add"  →  true   (e→a, g→d)
  s="foo",  t="bar"  →  false  (o maps to both 'a' and 'r')
  s="paper",t="title"→  true   (p→t, a→i, e→l, r→e)
  s="ab",   t="aa"   →  false  (a→a, b→a — two chars map to same target)

CONSTRAINTS:
  - 1 <= s.length <= 50000
  - s.length == t.length
  - Both consist of ASCII characters.

APPROACH — Two maps:
  You need to ensure the mapping is one-to-one (bijective):
    1. Each char in s maps to exactly one char in t.
    2. Each char in t is mapped from exactly one char in s.

  Use two maps:
    s_to_t: maps each s-char to its t-char
    t_to_s: maps each t-char to its s-char

  For each position i:
    if s[i] is already in s_to_t:
      if s_to_t[s[i]] != t[i] → false (s[i] wants to map to a different char)
    if t[i] is already in t_to_s:
      if t_to_s[t[i]] != s[i] → false (t[i] is already claimed by another s-char)
    add both mappings.

HINTS (read only if stuck):
  - unordered_map<char,char> s_to_t, t_to_s;
  - Both directions must be consistent simultaneously.
================================================================================
*/

#include <string>
#include <unordered_map>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

bool isIsomorphic(string s, string t) {

}
