/*
================================================================================
PROBLEM: Design HashMap  (Easy)
================================================================================

Design a HashMap without using built-in hash table libraries.

Implement:
  MyHashMap()                    — initializes the object
  void put(int key, int value)   — insert or update key→value
  int get(int key)               — return value, or -1 if key not found
  void remove(int key)           — remove key if present

EXAMPLE:
  MyHashMap m;
  m.put(1, 1); m.put(2, 2);
  m.get(1);    // 1
  m.get(3);    // -1
  m.put(2, 1); // update
  m.get(2);    // 1
  m.remove(2);
  m.get(2);    // -1

CONSTRAINTS:
  - 0 <= key, value <= 10^6
  - At most 10^4 calls total.

HOW IT WORKS — Chaining with pairs:
  Same bucket idea as HashSet, but each bucket stores pair<int,int> (key, value).

  put(key, val)  → find bucket, update if key exists, else push_back {key, val}
  get(key)       → find bucket, scan for key, return value or -1
  remove(key)    → find bucket, erase the pair where pair.first == key

HINTS (read only if stuck):
  - vector<vector<pair<int,int>>> buckets(NUM_BUCKETS);
  - For put: iterate bucket, if pair.first == key update pair.second and return.
  - For remove: erase_if or manual erase with a loop.
================================================================================
*/

#include <vector>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

class MyHashMap {
public:
    MyHashMap() {

    }

    void put(int key, int value) {

    }

    int get(int key) {

    }

    void remove(int key) {

    }
};
