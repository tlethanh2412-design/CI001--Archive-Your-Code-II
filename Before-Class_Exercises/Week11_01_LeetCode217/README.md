# Code Review Report: LeetCode 217 - Contains Duplicate

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 217
- **Problem Title:** Contains Duplicate
- **Problem Link:** https://leetcode.com/problems/contains-duplicate/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; no rejected version was reported.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)

## 2. Problem Statement in My Own Words

Check whether the input array contains at least one value that appears more than once. Return true if a duplicate exists; otherwise, return false.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

Insert all numbers into a `set`. A set stores only unique values, so if its size is smaller than the original array's size, at least one value was repeated.

### Final Strategy

- Construct `set<int> st` using all elements from `nums`.
- The set keeps only distinct values.
- Compare `st.size()` with `nums.size()`.
- If the set is smaller, return `true` because duplicates were removed during insertion.
- Otherwise, return `false`.

The archived source is preserved exactly as submitted and reported AC by the student.

### Complexity Analysis

- **Time Complexity:** O(n log n), because inserting n elements into an ordered set takes O(log n) per insertion.
- **Space Complexity:** O(n) in the worst case, when all array elements are distinct and stored in the set.

## 4. Pseudocode

```text
CREATE a set containing all values from nums
IF the size of the set is smaller than the size of nums
    RETURN true
RETURN false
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
| Data structure | `set<int>` |
| Duplicate handling | A set stores each distinct value only once |
| Duplicate check | Compare `st.size()` with `nums.size()` |
| Return true | Set size is smaller than array size |
| Return false | Both sizes are equal |

### Reflection

The key observation is that a set automatically removes repeated values. Therefore, comparing the number of unique values with the original number of elements is enough to determine whether a duplicate exists. This approach is concise and easy to understand, with ordered-set insertion taking logarithmic time per element.

## 8. AI Usage Disclaimer

AI assistance was used to review and explain the submitted code and prepare this archive report. The student confirmed that the code received AC. The archived source is kept exactly as provided; no code changes were introduced.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 217 / Contains Duplicate | ChatGPT | Code review, explanation, and archive documentation | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and link are recorded.
- [x] Explanation and pseudocode match the submitted source.
- [x] Set-based duplicate detection is documented.
- [x] The student's accepted code is preserved without modification.
- [x] AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
