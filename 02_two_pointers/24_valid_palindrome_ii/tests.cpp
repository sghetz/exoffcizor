// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(string s, bool expected, string label) {
    bool result = validPalindrome(s);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << (expected?"true":"false") << ", got=" << (result?"true":"false") << "\n"; failed++; }
}

int main() {
    cout << "── 24 Valid Palindrome II ──────────────\n";
    test("aba",      true,  "already palindrome");
    test("abca",     true,  "delete c");
    test("abc",      false, "no valid deletion");
    test("a",        true,  "single char");
    test("aa",       true,  "two same");
    test("ab",       true,  "two different — delete one");
    test("deeee",    true,  "delete d");
    test("eeeeed",   true,  "delete d at end");
    test("aguokepatgbnpaefoijfokngkcnidhlmghlnmohilhglkhmhkhkhkhbkhbhbkhbkhbkhbkhb", false, "long false case");
    test("cbbcc",    true,  "delete first c");
    test("abcba",    true,  "already palindrome 5 chars");
    test("abccba",   true,  "already palindrome 6 chars");
    test("abcddba",  false, "two mismatches");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
