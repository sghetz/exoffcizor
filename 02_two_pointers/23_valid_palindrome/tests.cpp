// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(string s, bool expected, string label) {
    bool result = isPalindrome(s);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << (expected?"true":"false") << ", got=" << (result?"true":"false") << "\n"; failed++; }
}

int main() {
    cout << "── 23 Valid Palindrome ─────────────────\n";
    test("A man, a plan, a canal: Panama", true,  "classic palindrome with spaces/punctuation");
    test("race a car",                    false, "not a palindrome");
    test(" ",                             true,  "single space");
    test("",                              true,  "empty string");
    test("a",                             true,  "single char");
    test("aa",                            true,  "two same chars");
    test("ab",                            false, "two different chars");
    test("Was it a car or a cat I saw?",  true,  "question mark ignored");
    test("No lemon, no melon",            true,  "no lemon no melon");
    test("0P",                            false, "digit and letter differ");
    test(".,",                            true,  "only punctuation → empty → true");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
