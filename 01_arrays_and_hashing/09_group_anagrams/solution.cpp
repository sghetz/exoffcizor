/*
================================================================================
PROBLEM: Group Anagrams  (Medium)
================================================================================

Group strings that are anagrams of each other. Return groups in any order.

EXAMPLES:
  ["eat","tea","tan","ate","nat","bat"]
  → [["bat"],["nat","tan"],["ate","eat","tea"]]

CONSTRAINTS:
  - 1 <= strs.length <= 10000
  - 0 <= strs[i].length <= 100
  - Lowercase letters only.

APPROACH — Sorted string as key:
  Two words are anagrams iff their sorted versions are equal.
  Map: sorted_word → [words that sort to it]

  For each word: key = sorted copy → map[key].push_back(word)
  Collect all map values into the result.

HINTS (read only if stuck):
  - string key = s; sort(key.begin(), key.end());
  - unordered_map<string, vector<string>> groups;
  - for (auto& [k, v] : groups) result.push_back(v);
================================================================================
*/

#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

vector<vector<string>> groupAnagrams(vector<string>& strs) {

}
