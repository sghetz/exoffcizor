// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(string s, string t, bool expected, string label) {
    bool result = isSubsequence(s, t);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << (expected?"true":"false") << ", got=" << (result?"true":"false") << "\n"; failed++; }
}

int main() {
    cout << "── 16 Is Subsequence ───────────────────\n";
    test("ace",  "abcde",       true,  "ace in abcde");
    test("aec",  "abcde",       false, "aec not in abcde (order mismatch)");
    test("",     "abcde",       true,  "empty s is always subsequence");
    test("a",    "",            false, "non-empty s, empty t");
    test("",     "",            true,  "both empty");
    test("abc",  "abc",         true,  "s equals t");
    test("abc",  "ab",          false, "s longer than t");
    test("b",    "abc",         true,  "single char present");
    test("z",    "abc",         false, "single char not present");
    test("axc",  "ahbgdc",      true,  "axc in ahbgdc");
    test("aa",   "baaa",        true,  "duplicate chars");
    test("aa",   "ba",          false, "not enough a's in t");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
