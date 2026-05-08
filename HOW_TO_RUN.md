# How to Run the Exercises

## Run all exercises at once

```bash
cd ~/Desktop/cpp_exercises
bash run_all.sh
```

## Run a single exercise

```bash
bash ~/Desktop/cpp_exercises/08_two_sum/run.sh
```

## File layout

Each exercise is a folder:

```
08_two_sum/
├── solution.cpp   ← YOU EDIT THIS
├── tests.cpp      ← do not touch
└── run.sh         ← compiles and runs the tests
```

## Adding a new language later (e.g. Python)

Just drop a `solution.py` and `tests.py` in the folder and update `run.sh`
to also run `python3 tests.py`. The folder structure is ready for it.

## Exercise list

```
── Original ───────────────────────────────
01_remove_element/
02_majority_element/
03_design_hashset/
04_design_hashmap/
05_sort_array/

── NeetCode Arrays & Hashing ──────────────
06_contains_duplicate/         Easy
07_valid_anagram/              Easy
08_two_sum/                    Easy
09_group_anagrams/             Medium
10_top_k_frequent/             Medium
11_encode_decode_strings/      Medium
12_product_except_self/        Medium
13_valid_sudoku/               Medium
14_longest_consecutive/        Medium
```

## Output legend

```
[PASS]         test passed
[FAIL]         test failed — details on the next line
COMPILE ERROR  syntax error in your code — read the error message
```
