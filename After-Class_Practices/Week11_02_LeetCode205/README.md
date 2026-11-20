# Code Review Report: LeetCode 205 - Isomorphic Strings

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 205
- **Problem Title:** Isomorphic Strings
- **Problem Link:** https://leetcode.com/problems/isomorphic-strings/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; no rejected version was reported.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)

## 2. Problem Statement in My Own Words

Determine whether two strings are isomorphic. Each character in the first string must consistently correspond to one character in the second string, and the correspondence must work in both directions.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

Track the first index where each character appears in each string. If the corresponding characters have different first-occurrence indices at any position, the strings cannot follow the same pattern.

### Final Strategy

- Create two maps: `charIndexS` for characters in `s`, and `charIndexT` for characters in `t`.
- Traverse both strings using the same index `i`.
- If `s[i]` has not appeared before, store its current index.
- If `t[i]` has not appeared before, store its current index.
- Compare the stored first-occurrence indices of `s[i]` and `t[i]`.
- If the indices differ, return false.
- If every position passes the comparison, return true.

The archived source is preserved exactly as submitted and reported AC by the student.

### Complexity Analysis

Let n be the length of the strings.

- **Time Complexity:** O(n) average, assuming average constant-time unordered-map operations.
- **Space Complexity:** O(k), where k is the number of distinct characters stored across the two maps; this is bounded by the character set size.

## 4. Pseudocode

```text
CREATE map charIndexS
CREATE map charIndexT

FOR each index i in the strings
    IF s[i] has no stored first-occurrence index
        STORE i for s[i]
    IF t[i] has no stored first-occurrence index
        STORE i for t[i]
    IF the stored indices for s[i] and t[i] differ
        RETURN false

RETURN true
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
| First map | Stores the first index of each character in `s` |
| Second map | Stores the first index of each character in `t` |
| Traversal | Processes both strings at the same index |
| Consistency check | Compares the first-occurrence indices |
| Result | Returns false at the first mismatch, otherwise true |

### Reflection

The solution checks whether the two strings share the same pattern of repeated characters. Recording first-occurrence positions makes it possible to compare the repetition structure in both strings without explicitly storing character-to-character mappings. The student reported that this implementation passed the online judge.

## 8. AI Usage Disclaimer

AI assistance was used to review and explain the submitted code and prepare this archive report. The student confirmed that the code received AC. The archived source is kept exactly as provided; no code changes were introduced.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 205 / Isomorphic Strings | ChatGPT | Code review, explanation, and archive documentation | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and link are recorded.
- [x] Explanation and pseudocode match the submitted source.
- [x] First-occurrence index tracking is documented.
- [x] The student's accepted code is preserved without modification.
- [x] AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
