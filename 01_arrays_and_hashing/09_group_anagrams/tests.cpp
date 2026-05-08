// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include <algorithm>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

vector<vector<string>> normalize(vector<vector<string>> g) {
    for (auto& v : g) sort(v.begin(), v.end());
    sort(g.begin(), g.end());
    return g;
}

void test(vector<string> strs, vector<vector<string>> expected, string label) {
    auto result = groupAnagrams(strs);
    if (normalize(result) == normalize(expected)) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected " << expected.size() << " group(s), got " << result.size() << "\n"; failed++; }
}

int main() {
    cout << "── 09 Group Anagrams ───────────────────\n";
    test({"eat","tea","tan","ate","nat","bat"}, {{"bat"},{"nat","tan"},{"ate","eat","tea"}}, "classic");
    test({""}, {{""}}, "single empty string");
    test({"a"}, {{"a"}}, "single char");
    test({"ab","ba","abc","bca","cab","xyz"}, {{"ab","ba"},{"abc","bca","cab"},{"xyz"}}, "multiple groups");
    test({"",""}, {{"",""}}, "two empty strings");
    test({"a","b","c"}, {{"a"},{"b"},{"c"}}, "no anagrams");
    test({"abc","cba","bca","xyz","zyx"}, {{"abc","cba","bca"},{"xyz","zyx"}}, "two groups");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
