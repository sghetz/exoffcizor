// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(string s, string t, bool expected, string label) {
    bool result = isAnagram(s, t);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << (expected?"true":"false") << ", got=" << (result?"true":"false") << "\n"; failed++; }
}

int main() {
    cout << "── 07 Valid Anagram ────────────────────\n";
    test("anagram", "nagaram", true,  "classic anagram");
    test("rat",     "car",     false, "not an anagram");
    test("a",       "a",       true,  "single same char");
    test("a",       "b",       false, "single diff char");
    test("ab",      "ba",      true,  "two chars swapped");
    test("aa",      "bb",      false, "same length, diff chars");
    test("abc",     "ab",      false, "different lengths");
    test("listen",  "silent",  true,  "listen/silent");
    test("hello",   "world",   false, "hello/world");
    test("aabbcc",  "abcabc",  true,  "repeated chars rearranged");
    test("aacc",    "ccac",    false, "count mismatch");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
