// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void check(int result, int expected, string label) {
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << expected << ", got=" << result << "\n"; failed++; }
}

int main() {
    cout << "── 04 Design HashMap ───────────────────\n";
    { MyHashMap m; m.put(1,1); m.put(2,2);
      check(m.get(1),  1, "get key 1");
      check(m.get(3), -1, "get missing key 3");
      m.put(2,1);
      check(m.get(2),  1, "get key 2 after update");
      m.remove(2);
      check(m.get(2), -1, "get key 2 after remove"); }
    { MyHashMap m;
      check(m.get(0), -1, "empty map get");
      m.put(0, 42); check(m.get(0), 42, "get key 0 = 42");
      m.put(0, 99); check(m.get(0), 99, "key 0 updated to 99");
      m.remove(0);  check(m.get(0), -1, "key 0 after remove"); }
    { MyHashMap m;
      m.put(1000000, 999999);
      check(m.get(1000000), 999999, "max key/value");
      check(m.get(999999),      -1, "neighbor of max missing"); }
    { MyHashMap m;  // collision
      m.put(0,10); m.put(1009,20); m.put(2018,30);
      check(m.get(0),    10, "collision: get 0");
      check(m.get(1009), 20, "collision: get 1009");
      check(m.get(2018), 30, "collision: get 2018");
      m.remove(1009);
      check(m.get(0),    10, "collision: 0 intact after removing 1009");
      check(m.get(1009), -1, "collision: 1009 gone");
      check(m.get(2018), 30, "collision: 2018 intact"); }
    { MyHashMap m; m.remove(5); check(m.get(5), -1, "remove non-existent key is safe"); }
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
