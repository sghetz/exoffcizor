/*
================================================================================
PROBLEM: Top K Frequent Elements  (Medium)
================================================================================

Return the k most frequent elements in any order.

EXAMPLES:
  [1,1,1,2,2,3], k=2  →  [1,2]
  [1],           k=1  →  [1]

CONSTRAINTS:
  - 1 <= nums.length <= 100000
  - k is in range [1, unique element count]

APPROACH A — HashMap + sort:
  Count frequencies. Sort pairs (freq, num) descending. Take first k.
  Time: O(n log n)

APPROACH B — Bucket sort (optimal):
  Frequencies range 1..n. Create bucket[freq] = [numbers with that freq].
  Walk buckets from high to low, collect until you have k elements.
  Time: O(n)

APPROACH C — Min-heap of size k:
  priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;
  For each (num, freq) pair, push (freq, num) into the heap.
  If the heap grows past k, pop the minimum (lowest frequency).
  By always evicting the least frequent, only the k most frequent survive.
  After processing all elements, collect what's left in the heap.
  Time: O(n log k)

HINTS (read only if stuck):
  - Start with Approach A.
  - Bucket: vector<vector<int>> bucket(nums.size() + 1);
================================================================================
*/

#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

vector<int> topKFrequent(vector<int>& nums, int k) {

}
