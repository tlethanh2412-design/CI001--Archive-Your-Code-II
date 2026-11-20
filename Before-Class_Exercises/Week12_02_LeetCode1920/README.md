# Code Review Report: LeetCode 1920 - Build Array from Permutation

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 1920
- **Problem Title:** Build Array from Permutation
- **Problem Link:** https://leetcode.com/problems/build-array-from-permutation/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; no rejected version was reported.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)

## 2. Problem Statement in My Own Words

Given an array `nums`, build a new array `ans` where each element is selected using the value at the current index as an index into `nums`: `ans[i] = nums[nums[i]]`.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

Traverse the original array. For each position `i`, use `nums[i]` as an index to access another value in `nums`, then append that value to the result vector.

### Final Strategy

- Create an empty result vector named `num`.
- Loop through every index of `nums`.
- Read `nums[i]`, then use it as an index to get `nums[nums[i]]`.
- Append that value to `num` using `push_back`.
- Return the completed result vector.

The archived source is preserved exactly as submitted and reported AC by the student.

### Complexity Analysis

- **Time Complexity:** O(n), because the loop visits each input element once and performs constant-time vector indexing and append operations (amortized).
- **Space Complexity:** O(n) for the result vector.

## 4. Pseudocode

```text
CREATE an empty result vector num
FOR i from 0 to the last index of nums
    APPEND nums[nums[i]] to num
RETURN num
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
| Result vector | `num`, initially empty |
| Loop | Visits every index in `nums` |
| Nested indexing | `nums[nums[i]]` uses the current value as an index |
| Append | `push_back` adds the selected value to the result |
| Return value | Newly built permutation array |

### Reflection

The key is to distinguish the current position from the value stored at that position. First, `i` selects an element `nums[i]`; then that element becomes the index for the second lookup `nums[nums[i]]`. Appending each lookup result builds the required array in order.

## 8. AI Usage Disclaimer

AI assistance was used to review and explain the submitted code and prepare this archive report. The student confirmed that the code received AC. The archived source is kept exactly as provided; no code changes were introduced.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 1920 / Build Array from Permutation | ChatGPT | Code review, explanation, and archive documentation | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and link are recorded.
- [x] Explanation and pseudocode match the submitted source.
- [x] The two-stage array indexing is documented.
- [x] The student's accepted code is preserved without modification.
- [x] AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
