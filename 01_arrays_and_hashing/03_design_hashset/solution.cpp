/*
================================================================================
PROBLEM: Design HashSet  (Easy)
================================================================================

Design a HashSet without using built-in hash table libraries.

Implement:
  MyHashSet()          — initializes the object
  void add(int key)    — inserts key (no duplicates)
  void remove(int key) — removes key if present
  bool contains(int key) — returns true if key exists

EXAMPLE:
  MyHashSet s;
  s.add(1); s.add(2);
  s.contains(1);  // true
  s.contains(3);  // false
  s.add(2);       // no-op (already exists)
  s.remove(2);
  s.contains(2);  // false

CONSTRAINTS:
  - 0 <= key <= 10^6
  - At most 10^4 calls total.

HOW IT WORKS — Chaining:
  Array of buckets (vector<vector<int>>), size = some prime (e.g. 1009).
  bucket index = key % NUM_BUCKETS
  Each bucket is a list of keys that hash to it.

  add(key)      → find bucket, push if not already there
  remove(key)   → find bucket, erase key from list
  contains(key) → find bucket, scan list for key

HINTS (read only if stuck):
  - const int NUM_BUCKETS = 1009;
  - vector<vector<int>> buckets(NUM_BUCKETS);
  - Use erase-remove: bucket.erase(remove(bucket.begin(), bucket.end(), key), bucket.end());
================================================================================
*/

#include <vector>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

class MyHashSet {
public:
    MyHashSet() {

    }

    void add(int key) {

    }

    void remove(int key) {

    }

    bool contains(int key) {

    }
};
