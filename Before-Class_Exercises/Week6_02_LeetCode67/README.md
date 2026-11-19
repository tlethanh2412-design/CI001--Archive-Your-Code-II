# Code Review Report: LeetCode 67 - Add Binary

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 67
- **Problem Title:** Add Binary
- **Problem Link:** https://leetcode.com/problems/add-binary/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; no rejected version was reported.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)

## 2. Problem Statement in My Own Words

Given two binary strings a and b, add them and return the binary result as a string.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

The code starts at the rightmost character of each string because binary addition is performed from the least significant bit to the most significant bit.

### Final Strategy

- Set i and j to the last indices of a and b.
- Use carry to store the sum carried from the previous column.
- While either string still has digits or carry is nonzero:
  - Add the current digit from a if i is valid, then move i left.
  - Add the current digit from b if j is valid, then move j left.
  - Append carry % 2 as the current result bit.
  - Update carry = carry / 2.
- Reverse ans because the result bits were appended from right to left.
- Return ans.

The archived source is preserved exactly as submitted and reported AC by the student.

### Complexity Analysis

Let n and m be the lengths of the two input strings.

- **Time Complexity:** O(max(n, m)), including the final reverse.
- **Space Complexity:** O(max(n, m)) for the result string.

## 4. Pseudocode

```text
SET i to last index of a
SET j to last index of b
SET ans to empty string
SET carry = 0

WHILE i >= 0 OR j >= 0 OR carry is nonzero
    IF i >= 0
        ADD digit a[i] to carry
        DECREASE i
    IF j >= 0
        ADD digit b[j] to carry
        DECREASE j

    APPEND carry % 2 to ans
    SET carry = carry / 2

REVERSE ans
RETURN ans
```

## 5. Fail Code vs Correct Code

### Fail Code

No rejected version was reported or retained for this problem. No failed code is invented.

### Correct Code

The accepted source is preserved exactly as submitted in [src/main.cpp](./src/main.cpp).

## 6. Test Evidence

- **Online judge:** Student reports that the submitted code received Accepted (AC).
- **Local execution:** No separate local test log or screenshot was supplied.
- The archived code is the student's accepted submission, not a modified alternative.

## 7. Difference and Reflection

### Key Points

| Item | Archived accepted code |
|---|---|
| Start from rightmost bits | Uses i = a.length()-1 and j = b.length()-1 |
| Add each column | Adds available digits to carry |
| Produce current bit | Uses carry % 2 |
| Carry to next column | Uses carry / 2 |
| Finish result | Reverses ans before returning |

### Reflection

Binary addition follows the same column-by-column idea as decimal addition. The carry variable stores the extra value for the next column. Since the code builds the answer from the least significant bit toward the left, reversing the result string at the end restores the correct order.

## 8. AI Usage Disclaimer

AI assistance was used to review and explain the submitted code and prepare this archive report. The student confirmed that the original version received AC. The archived source is kept exactly as provided; no code changes were introduced.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 67 / Add Binary | ChatGPT | Code review, explanation, and archive documentation | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and link are recorded.
- [x] Explanation and pseudocode match the submitted source.
- [x] Carry handling and reverse operation are documented.
- [x] The student's accepted code is preserved without modification.
- [x] AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
