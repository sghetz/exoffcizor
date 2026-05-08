/*
================================================================================
PROBLEM: Valid Sudoku  (Medium)
================================================================================

Determine if a 9×9 board is valid. Filled cells must satisfy:
  1. Each row has no repeated digit.
  2. Each column has no repeated digit.
  3. Each of the nine 3×3 sub-boxes has no repeated digit.
Empty cells are '.'. A valid board does not need to be solvable —
only the currently filled cells are checked.

EXAMPLE (valid):
  5 3 . | . 7 . | . . .
  6 . . | 1 9 5 | . . .
  . 9 8 | . . . | . 6 .
  ------+-------+------
  8 . . | . 6 . | . . 3
  4 . . | 8 . 3 | . . 1
  7 . . | . 2 . | . . 6
  ------+-------+------
  . 6 . | . . . | 2 8 .
  . . . | 4 1 9 | . . 5
  . . . | . 8 . | . 7 9

EXAMPLE (invalid): placing a second 8 in column 0 (rows 0 and 3 both have 8)
  makes the board invalid regardless of the other cells.

CONSTRAINTS:
  - board is always 9×9.
  - Cells are '1'-'9' or '.'.

APPROACH:
  For each non-empty cell (r, c):
    box_index = (r/3)*3 + (c/3)     ← maps cell to one of 9 boxes (0–8)
    Check digit is not already seen in row r, col c, box box_index.
    If duplicate → return false.
    Otherwise add to all three trackers.

  Use unordered_set<char> rows[9], cols[9], boxes[9].

BOX INDEX:
  Boxes are numbered 0–8, left-to-right, top-to-bottom:
    0 1 2
    3 4 5
    6 7 8
  Cell (4,7) → box (4/3)*3 + (7/3) = 1*3 + 2 = 5

HINTS (read only if stuck):
  - Skip cells where board[r][c] == '.'
  - Return false immediately on first duplicate.
================================================================================
*/

#include <vector>
#include <unordered_set>
using namespace std;

// ─── YOUR CODE HERE ──────────────────────────────────────────────────────────

bool isValidSudoku(vector<vector<char>>& board) {

}
