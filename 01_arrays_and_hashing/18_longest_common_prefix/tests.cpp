// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<string> strs, string expected, string label) {
    string result = longestCommonPrefix(strs);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=\"" << expected << "\", got=\"" << result << "\"\n"; failed++; }
}

int main() {
    cout << "── 18 Longest Common Prefix ────────────\n";
    test({"flower","flow","flight"}, "fl",       "fl prefix");
    test({"dog","racecar","car"},    "",         "no common prefix");
    test({"ab","a"},                "a",        "one is prefix of other");
    test({"a"},                     "a",        "single string");
    test({"abc","abc","abc"},       "abc",      "all identical");
    test({"","abc"},                "",         "empty string in list");
    test({"abc",""},                "",         "empty string second");
    test({"abcd","abce","abcf"},    "abc",      "diverge at last char");
    test({"interview","interact","interface"}, "inter", "inter prefix");
    test({"z","z"},                 "z",        "two same single chars");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
