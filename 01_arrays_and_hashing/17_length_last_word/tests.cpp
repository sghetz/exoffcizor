// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(string s, int expected, string label) {
    int result = lengthOfLastWord(s);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << expected << ", got=" << result << "\n"; failed++; }
}

int main() {
    cout << "── 17 Length of Last Word ──────────────\n";
    test("Hello World",                    5, "Hello World");
    test("   fly me   to   the moon  ",    4, "trailing spaces");
    test("luffy is still joyboy",          6, "no trailing spaces");
    test("a",                              1, "single char");
    test("a ",                             1, "single char with trailing space");
    test("  a  ",                          1, "surrounded by spaces");
    test("day",                            3, "single word");
    test("one two three",                  5, "three words");
    test("aa bb cc dd ee",                 2, "multiple two-char words");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
