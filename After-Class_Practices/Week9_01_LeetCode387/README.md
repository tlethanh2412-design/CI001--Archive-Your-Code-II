# Code Review Report: LeetCode 387 - First Unique Character in a String

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 387
- **Problem Title:** First Unique Character in a String
- **Problem Link:** https://leetcode.com/problems/first-unique-character-in-a-string/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; no rejected version was reported.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)

## 2. Problem Statement in My Own Words

Find the first character in the string that appears exactly once. Return its index. If every character appears more than once, return -1.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

Count how many times each character appears, then scan the original string from left to right to find the first character whose frequency is exactly one.

### Final Strategy

- Create an `unordered_map<char, int>` named `freq` to store character frequencies.
- Traverse the string and increase the frequency for each character.
- Traverse the string again from index 0.
- If the current character has frequency 1, return its index immediately.
- If no such character is found, return -1.

The archived source is preserved exactly as submitted and reported AC by the student.

### Complexity Analysis

- **Time Complexity:** O(n) average time. The first traversal counts characters and the second traversal searches for the first unique character. Hash-map operations are O(1) on average.
- **Space Complexity:** O(1) auxiliary space for this problem's fixed character set; the map stores at most a fixed number of distinct character keys.

## 4. Pseudocode

```text
CREATE an empty frequency map
FOR each character c in s
    INCREASE freq[c]
FOR i from 0 to the last index of s
    IF freq[s[i]] equals 1
        RETURN i
RETURN -1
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
| Frequency map | `unordered_map<char, int> freq` |
| Counting pass | `freq[c]++` for each character |
| Search pass | Scans the original string from left to right |
| Unique condition | `freq[s[i]] == 1` |
| No unique character | Returns `-1` |

### Reflection

The solution separates counting from finding the answer. The frequency map tells how often each character occurs, while the second traversal preserves the original string order and therefore finds the first unique character, not just any unique character.

## 8. AI Usage Disclaimer

AI assistance was used to review and explain the submitted code and prepare this archive report. The student confirmed that the code received AC. The archived source is kept exactly as provided; no code changes were introduced.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 387 / First Unique Character in a String | ChatGPT | Code review, explanation, and archive documentation | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and link are recorded.
- [x] Explanation and pseudocode match the submitted source.
- [x] Character counting and left-to-right search are documented.
- [x] The student's accepted code is preserved without modification.
- [x] AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
