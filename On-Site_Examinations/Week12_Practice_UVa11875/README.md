# UVa 11875 — Brick Game

## 1. Problem Information
- **Week:** 12 (supplemental practice)
- **Problem:** [UVa 11875 — Brick Game](https://onlinejudge.org/external/118/11875.pdf)
- **Category:** Array, Vector, Indexing
- **Course status:** Supplemental practice; not listed as an official Week 12 on-site problem in the course inventory.
- **Submission status:** AC has not been confirmed by the student.
- **Source status:** Corrected from the student's supplied code by removing the sorting step.

## 2. Problem Statement in My Own Words
For each test case, read the ages in the order the people are standing. Print the age of the person in the middle position. The original order matters.

## 3. Thinking Logic and Solution Strategy
The number of people in each test case is odd. Store their ages in a vector without changing the order. With zero-based indexing, the middle position is `m / 2`. Print `v[m / 2]` with the case number.

Sorting must not be used: the problem asks for the person in the middle of the original line, not the median age after sorting.

## 4. Pseudocode
```text
read number of test cases
case_number = 1

repeat for each test case:
    read number of people m
    read m ages into a vector, preserving input order
    print case_number and age at index m / 2
    increase case_number
```

## 5. Fail Code vs Correct Code
The initially supplied code sorted the vector before selecting `v[m / 2]`. This changes the original line order and can select the wrong person's age.

The corrected source removes `sort(v.begin(), v.end())` and directly selects `v[m / 2]` from the input-order vector.

## 6. Test Evidence
- **Submission result:** Not yet confirmed by the student.
- **Reasoning check:** For input ages `40 20 30`, the middle person in the original order is age `20`; sorting would incorrectly select `30`.
- No online judge verdict or local execution screenshot has been provided.

## 7. Difference and Reflection
The key distinction is between the middle position and the median value. A sorting operation is useful when a problem asks for an ordered statistic, but it destroys the line order needed here. Keeping the input unchanged makes the middle index sufficient.

## 8. AI Usage Disclaimer
AI assistance was used to identify the effect of sorting and explain the correction. The archived source reflects the corrected beginner-level solution. The submission result is not claimed as AC.

## 9. Final Re-review Checklist
- [x] Reads the number of test cases.
- [x] Stores each age in the original input order.
- [x] Uses zero-based middle index `m / 2`.
- [x] Does not sort the vector.
- [ ] Student confirms an Accepted submission.
