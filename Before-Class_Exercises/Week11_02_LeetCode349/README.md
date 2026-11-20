# Code Review Report: LeetCode 349 - Intersection of Two Arrays

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 349
- **Problem Title:** Intersection of Two Arrays
- **Problem Link:** https://leetcode.com/problems/intersection-of-two-arrays/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; no rejected version was reported.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)

## 2. Problem Statement in My Own Words

Find the values that appear in both input arrays. Each value should appear only once in the returned result.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

Use a set to store the unique values from the first array. Then go through the second array and check whether each value exists in the first set. Store matching values in another set so duplicates are removed from the answer.

### Final Strategy

- Create `st` from all elements in `nums1`; the set stores unique values.
- Traverse `nums2`.
- For each value, use `st.count(nums2[i])` to check whether it exists in the first set.
- If it exists, insert it into `sett`, which also keeps only unique values.
- Construct the result vector `inter` from `sett`.
- Return `inter`.

The archived source is preserved exactly as submitted and reported AC by the student.

### Complexity Analysis

Let m be the length of `nums1` and n be the length of `nums2`.

- **Time Complexity:** O(m log m + n log m + k), where k is the number of distinct common values copied into the result. Building the first set takes O(m log m); each lookup and possible insertion into the second set takes O(log m) / O(log n) respectively.
- **Space Complexity:** O(m + r), where r is the number of distinct common values stored in `sett`; in the worst case this is O(m + n).

## 4. Pseudocode

```text
CREATE set st using all values in nums1
CREATE empty set sett
FOR each value in nums2
    IF value exists in st
        INSERT value into sett
CREATE vector inter from sett
RETURN inter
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
| First set | `st` stores unique values from `nums1` |
| Membership check | `st.count(nums2[i])` checks whether a value is present |
| Result set | `sett` stores common values without duplicates |
| Result vector | Constructed from `sett` |
| Return value | Unique intersection of the two arrays |

### Reflection

The first set makes checking membership straightforward. The second set is important because a value may occur multiple times in `nums2`, but the intersection must contain each common value only once. Converting that set to a vector produces the required return type.

## 8. AI Usage Disclaimer

AI assistance was used to review and explain the submitted code and prepare this archive report. The student confirmed that the code received AC. The archived source is kept exactly as provided; no code changes were introduced.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 349 / Intersection of Two Arrays | ChatGPT | Code review, explanation, and archive documentation | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and link are recorded.
- [x] Explanation and pseudocode match the submitted source.
- [x] Set-based membership checking and duplicate removal are documented.
- [x] The student's accepted code is preserved without modification.
- [x] AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
