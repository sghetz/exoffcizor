// DO NOT MODIFY THIS FILE
#include <iostream>
#include <string>
#include "solution.cpp"
using namespace std;

static int passed = 0, failed = 0;

void check(bool result, bool expected, string label) {
    if (result == expected) { cout << "  [PASS] " << label << "\n"; passed++; }
    else { cout << "  [FAIL] " << label << " — expected=" << (expected?"true":"false") << ", got=" << (result?"true":"false") << "\n"; failed++; }
}

int main() {
    cout << "── 03 Design HashSet ───────────────────\n";
    { MyHashSet s; s.add(1); s.add(2);
      check(s.contains(1), true,  "contains 1 after add");
      check(s.contains(3), false, "contains 3 (never added)");
      s.add(2);
      check(s.contains(2), true,  "contains 2 after duplicate add");
      s.remove(2);
      check(s.contains(2), false, "contains 2 after remove"); }
    { MyHashSet s;
      check(s.contains(0), false, "empty set");
      s.add(0); check(s.contains(0), true, "add/contains 0");
      s.remove(0); check(s.contains(0), false, "remove 0"); }
    { MyHashSet s;
      s.add(1000000);
      check(s.contains(1000000), true,  "max key");
      check(s.contains(999999),  false, "neighbor of max");
      s.remove(1000000);
      check(s.contains(1000000), false, "max key removed"); }
    { MyHashSet s;  // collision stress
      for (int i = 0; i < 20; i++) s.add(i * 1009);
      for (int i = 0; i < 20; i++)
          check(s.contains(i*1009), true, "collision: contains " + to_string(i*1009));
      for (int i = 0; i < 20; i++) s.remove(i * 1009);
      for (int i = 0; i < 20; i++)
          check(s.contains(i*1009), false, "collision: removed " + to_string(i*1009)); }
    cout << "  " << passed << " passed, " << failed << " failed\n";
    return failed > 0 ? 1 : 0;
}
