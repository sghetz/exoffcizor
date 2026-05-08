/*
================================================================================
PROBLEM: Pascal's Triangle  (Easy)
LeetCode #118
================================================================================

Given an integer numRows, return the first numRows of Pascal's triangle.

In Pascal's triangle, each number is the sum of the two numbers directly above it.

EXAMPLE:
  numRows = 5  →
  [
    [1],
    [1,1],
    [1,2,1],
    [1,3,3,1],
    [1,4,6,4,1]
  ]

  Row 0: [1]
  Row 1: [1, 1]
  Row 2: [1, 1+1, 1] = [1, 2, 1]
  Row 3: [1, 1+2, 2+1, 1] = [1, 3, 3, 1]

CONSTRAINTS:
  - 1 <= numRows <= 30

APPROACH:
  Build row by row. Each row starts and ends with 1.
  Interior elements at position j = prev_row[j-1] + prev_row[j].

  result.push_back({1});           // row 0
  for row from 1 to numRows-1:
    new_row = {1}                  // always starts with 1
    for j from 1 to row-1:
      new_row.push_back(prev[j-1] + prev[j])
    new_row.push_back(1)           // always ends with 1
    result.push_back(new_row)

HINTS (read only if stuck):
  - prev = result.back() gives you access to the last built row.
  - The loop for interior elements runs from j=1 to j=row-1 (inclusive).
================================================================================
*/

#include <vector>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

vector<vector<int>> generate(int numRows) {

}
