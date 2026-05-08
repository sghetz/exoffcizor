// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(string s, string t, bool expected, string label) {
    bool result = isIsomorphic(s, t);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << (expected?"true":"false") << ", got=" << (result?"true":"false") << "\n"; failed++; }
}

int main() {
    cout << "── 20 Isomorphic Strings ───────────────\n";
    test("egg",   "add",   true,  "egg/add");
    test("foo",   "bar",   false, "foo/bar (o maps to two chars)");
    test("paper", "title", true,  "paper/title");
    test("ab",    "aa",    false, "ab/aa (two->one mapping)");
    test("a",     "a",     true,  "single same char");
    test("a",     "b",     true,  "single different char");
    test("ab",    "ab",    true,  "identical strings");
    test("ab",    "ba",    true,  "reversed mapping");
    test("aab",   "xxy",   true,  "repeated first char");
    test("aab",   "xyz",   false, "a maps to two different chars");
    test("badc",  "baba",  false, "two chars map to same target");
    test("abcdefghij", "jihgfedcba", true, "reverse mapping longer");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
