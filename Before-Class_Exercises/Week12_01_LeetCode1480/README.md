# Code Review Report: LeetCode 1480 - Running Sum of 1d Array

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 1480
- **Problem Title:** Running Sum of 1d Array
- **Problem Link:** https://leetcode.com/problems/running-sum-of-1d-array/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; no rejected version was reported.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)

## 2. Problem Statement in My Own Words

Given an integer array, create a result array where each position contains the sum of all input elements from the beginning up to that position.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

The first running-sum value is the first input value. Each later running-sum value is the current input value plus the previous running-sum value.

### Final Strategy

- Create a result vector `sum` with the same size as `nums`.
- Set the first result element to `nums[0]`.
- Start a loop at index 1.
- For each index, add the current input value to the previous running sum: `sum[i] = nums[i] + sum[i - 1]`.
- Return the result vector.

The archived source is preserved exactly as submitted and reported AC by the student.

### Complexity Analysis

- **Time Complexity:** O(n), because the algorithm initializes the first element and visits each remaining element once.
- **Space Complexity:** O(n) for the result vector.

## 4. Pseudocode

```text
CREATE sum with the same size as nums
SET sum[0] = nums[0]
FOR i from 1 to the last index
    SET sum[i] = nums[i] + sum[i - 1]
RETURN sum
```

## 5. Fail Code vs Correct Code

### Fail Code

No rejected version was reported or retained for this problem. No failed code is invented.

### Correct Code

The accepted source is preserved exactly as submitted in [src/main.cpp](./src/main.cpp).

## 6. Test Evidence

- **Online judge:** Student reports that the submitted code received Accepted (AC).
- **Local execution:** No separate local test log or screenshot was supplied.
- The archived source is the student's accepted submission.

## 7. Difference and Reflection

### Key Points

| Item | Archived accepted code |
|---|---|
| Result vector | Same number of elements as `nums` |
| First value | `sum[0] = nums[0]` |
| Running sum recurrence | `sum[i] = nums[i] + sum[i - 1]` |
| Loop start | Index 1, because the first value is already initialized |
| Return value | Vector containing all prefix sums |

### Reflection

The important idea is that each running sum can be built from the previous one. Instead of repeatedly adding all earlier elements, the solution reuses `sum[i - 1]` and adds only the current element. This makes the algorithm linear in the array length.

## 8. AI Usage Disclaimer

AI assistance was used to review and explain the submitted code and prepare this archive report. The student confirmed that the code received AC. The archived source is kept exactly as provided; no code changes were introduced.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 1480 / Running Sum of 1d Array | ChatGPT | Code review, explanation, and archive documentation | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and link are recorded.
- [x] Explanation and pseudocode match the submitted source.
- [x] The prefix-sum recurrence is documented.
- [x] The student's accepted code is preserved without modification.
- [x] AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
