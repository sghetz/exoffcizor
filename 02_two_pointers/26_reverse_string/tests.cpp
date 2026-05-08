// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(vector<char> s, vector<char> expected, string label) {
    reverseString(s);
    if (s == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << "\n";
        cout << "         expected ["; for(auto c:expected) cout<<c; cout<<"]\n";
        cout << "         got      ["; for(auto c:s) cout<<c; cout<<"]\n";
        failed++;
    }
}

int main() {
    cout << "── 26 Reverse String ───────────────────\n";
    test({'h','e','l','l','o'},     {'o','l','l','e','h'}, "hello");
    test({'H','a','n','n','a','h'}, {'h','a','n','n','a','H'}, "Hannah");
    test({'a'},                     {'a'},                  "single char");
    test({'a','b'},                 {'b','a'},               "two chars");
    test({'1','2','3'},             {'3','2','1'},           "digits");
    test({'a','b','c','d'},         {'d','c','b','a'},       "even length");
    test({'a','b','c','d','e'},     {'e','d','c','b','a'},   "odd length");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
