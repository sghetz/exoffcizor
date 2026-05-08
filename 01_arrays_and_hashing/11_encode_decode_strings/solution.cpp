/*
================================================================================
PROBLEM: Encode and Decode Strings  (Medium)
================================================================================

Encode a list of strings into one string, then decode it back. Strings can
contain ANY character (including '#', spaces, digits, etc.).

Implement:
  string encode(vector<string>& strs)
  vector<string> decode(string& s)

EXAMPLE:
  encode(["hello","world"]) → "5#hello5#world"
  decode("5#hello5#world")  → ["hello","world"]

  encode(["hi#bye",""])     → "6#hi#bye0#"
  decode("6#hi#bye0#")      → ["hi#bye",""]   ← the # inside "hi#bye" is safe
                                                 because we read exactly 6 chars

CONSTRAINTS:
  - 0 <= strs.length <= 200
  - 0 <= strs[i].length <= 200
  - Any character allowed inside strings.

APPROACH — Length-prefix encoding:
  For each string s, encode as: to_string(s.size()) + "#" + s
    "hello"  → "5#hello"
    ""       → "0#"
    "hi#bye" → "6#hi#bye"   ← safe because we read exactly length chars

  Decode with a pointer i:
    Read digits until '#' → that's length L
    Read next L chars → that's the string
    Advance i by L, repeat.

HINTS (read only if stuck):
  - Encode: result += to_string(s.size()) + "#" + s; for each s.
  - Decode: int j = i; while (s[j] != '#') j++;
            int len = stoi(s.substr(i, j-i));
            words.push_back(s.substr(j+1, len));
            i = j + 1 + len;
================================================================================
*/

#include <vector>
#include <string>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

string encode(vector<string>& strs) {

}

vector<string> decode(string& s) {

}
