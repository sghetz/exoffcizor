// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<string> strs, string label) {
    string encoded = encode(strs);
    vector<string> result = decode(encoded);
    if (result == strs) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << "\n";
        cout << "         input=" << strs.size() << " strings, decoded=" << result.size() << "\n";
        for (int i=0; i<(int)max(strs.size(),result.size()); i++) {
            string orig = i<(int)strs.size() ? "\""+strs[i]+"\"" : "(missing)";
            string got  = i<(int)result.size() ? "\""+result[i]+"\"" : "(missing)";
            if (orig != got) cout << "         [" << i << "] expected " << orig << ", got " << got << "\n";
        }
        failed++;
    }
}

int main() {
    cout << "── 11 Encode and Decode Strings ────────\n";
    test({"hello","world"},           "basic two strings");
    test({""},                        "single empty string");
    test({"",""},                     "two empty strings");
    test({"a","b","c"},               "single chars");
    test({"hello","","world"},        "empty string in middle");
    test({"has#hash","more#hashes"},  "strings containing #");
    test({"123","456"},               "numeric strings");
    test({"spaces here","and here"},  "strings with spaces");
    test({},                          "empty list");
    test({"!@#$%","^&*()"},           "special characters");
    test({"4#fake","length"},         "string that looks like an encoding");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
