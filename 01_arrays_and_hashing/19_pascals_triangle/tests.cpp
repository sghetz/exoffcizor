// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void test(int numRows, vector<vector<int>> expected, string label) {
    vector<vector<int>> result = generate(numRows);
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else {
        cout << "  [FAIL] " << label << " — got " << result.size() << " rows\n";
        for (int i = 0; i < (int)max(result.size(), expected.size()); i++) {
            auto& r = i < (int)result.size()   ? result[i]   : expected[i];
            auto& e = i < (int)expected.size() ? expected[i] : result[i];
            if (r != e) {
                cout << "         row " << i << " expected [";
                for (int j=0;j<(int)e.size();j++) cout<<e[j]<<(j+1<(int)e.size()?",":"");
                cout << "], got [";
                for (int j=0;j<(int)r.size();j++) cout<<r[j]<<(j+1<(int)r.size()?",":"");
                cout << "]\n";
            }
        }
        failed++;
    }
}

int main() {
    cout << "── 19 Pascal's Triangle ────────────────\n";
    test(1, {{1}}, "1 row");
    test(2, {{1},{1,1}}, "2 rows");
    test(3, {{1},{1,1},{1,2,1}}, "3 rows");
    test(4, {{1},{1,1},{1,2,1},{1,3,3,1}}, "4 rows");
    test(5, {{1},{1,1},{1,2,1},{1,3,3,1},{1,4,6,4,1}}, "5 rows");
    test(6, {{1},{1,1},{1,2,1},{1,3,3,1},{1,4,6,4,1},{1,5,10,10,5,1}}, "6 rows");
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
