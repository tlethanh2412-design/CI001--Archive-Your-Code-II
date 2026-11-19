# Code Review Report: LeetCode 191 - Number of 1 Bits

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 191
- **Problem Title:** Number of 1 Bits
- **Problem Link:** https://leetcode.com/problems/number-of-1-bits/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; no rejected version was reported.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)

## 2. Problem Statement in My Own Words

Count how many bits are equal to 1 in the binary representation of the given integer.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

The submitted solution checks the binary digits one by one using division and remainder.

### Final Strategy

- Initialize count to 0.
- While n is not 0, use n % 2 to get the last binary bit.
- Add that bit to count.
- Divide n by 2 to remove the bit just checked.
- Return count after all bits have been processed.

The archived source uses the parameter type int exactly as submitted and reported AC by the student.

### Complexity Analysis

- **Time Complexity:** O(number of bits processed); at most 32 iterations for the 32-bit input representation.
- **Space Complexity:** O(1).

## 4. Pseudocode

```text
SET count = 0
WHILE n is not 0
    lastBit = n % 2
    ADD lastBit to count
    n = n / 2
RETURN count
```

## 5. Fail Code vs Correct Code

### Fail Code

No rejected version was reported or retained for this problem. No failed code is invented.

### Correct Code

The accepted source is preserved exactly as submitted in [src/main.cpp](./src/main.cpp).

## 6. Test Evidence

- **Online judge:** Student reports that the submitted code received Accepted (AC).
- **Local execution:** No separate local test log or screenshot was supplied.
- The code listing in this archive is the student's accepted version, not a modified alternative.

## 7. Difference and Reflection

### Key Points

| Item | Archived accepted code |
|---|---|
| Initialize counter | count = 0 |
| Read last binary bit | n % 2 |
| Accumulate set bits | count += n % 2 |
| Move to next bit | n = n / 2 |
| Finish | Return count when n becomes 0 |

### Reflection

The main idea is that repeatedly taking the remainder after division by 2 reveals the binary bits from right to left. Each remainder is either 0 or 1, so adding it directly counts the number of 1 bits.

## 8. AI Usage Disclaimer

AI assistance was used to review and explain the submitted code and prepare this archive report. The student clarified that the original version had already received AC. The archived source is kept exactly as provided; the parameter type and algorithm were not changed.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 191 / Number of 1 Bits | ChatGPT | Code review, explanation, and archive documentation | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and link are recorded.
- [x] Explanation and pseudocode match the submitted source.
- [x] The student's accepted code is preserved without modification.
- [x] AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
