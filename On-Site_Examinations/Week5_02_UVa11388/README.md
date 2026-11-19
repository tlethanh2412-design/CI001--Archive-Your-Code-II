# Code Review Report: UVa 11388 - GCD LCM

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 11388
- **Problem Title:** GCD LCM
- **Problem Link:** [UVa Online Judge](https://onlinejudge.org/) (search by problem ID 11388)
- **Language / Version:** C++ (exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code:** [src/main.cpp](./src/main.cpp) (recovered source supplied by the student)
- **Course Record:** Week 5 · Regular

## 2. Problem Statement in My Own Words

For each test case, reads requested GCD g and LCM l; prints g and l if the pair is possible, otherwise -1.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

Historical first-attempt and rejected-submission code were not supplied. The explanation below is based on the recovered source currently stored in src/main.cpp.

### Final Strategy

Checks l%g. If divisible, prints g and l; otherwise prints -1. The recursive fgcd helper in the file is unused by main.

### Complexity Analysis

- **Time / Space:** O(1) time and O(1) space per case.

## 4. Pseudocode

```text
READ t
REPEAT t: READ g,l; IF l%g==0 print g,l ELSE print -1
```

## 5. Fail Code vs Correct Code

### Historical Fail Code

No historical rejected source was supplied. No failed version or undocumented debugging history is invented.

### Recovered Source

The code in [src/main.cpp](./src/main.cpp) is the recovered source supplied by the student. It is retained as supplied and is not silently rewritten.

**Source-specific note:** The report follows the divisibility test actually used by main and notes the unused helper.

## 6. Test Evidence

| Evidence | Record | Result |
|---|---|---|
| Historical UVa submission | Student's course record | AC reported by student |
| Local normal / boundary / edge execution | No local log or screenshot supplied | Not recorded |

AC is recorded from the student's confirmation. No local test execution is claimed.

## 7. Difference and Reflection

### Source Review

The report follows the divisibility test actually used by main and notes the unused helper.

### Reflection

- **Historical bug:** No rejected source or debugging record was supplied, so a specific original bug cannot be established.
- **Lesson learned:** The strategy above is derived from the recovered source, not an invented debugging history.
- **Next action:** Preserve original attempts, corrected versions, and judge feedback for future reports.

## 8. AI Usage Disclaimer

AI assistance was used to inspect the recovered source, explain its actual logic, and revise this report to match the code. The student supplied the source and reported the historical AC result. AI did not independently verify the UVa submission or create a historical fail-code record.

### AI Usage Record

| Problem | Tool | Use | Independent verification |
|---|---|---|---|
| UVa 11388 - GCD LCM | ChatGPT | Source explanation and README editing | Student reports historical AC |

## 9. Final Re-review Checklist

- [x] Problem details and source link recorded.
- [x] Strategy, pseudocode, and complexity describe the recovered source.
- [x] Recovered source linked without silent modification.
- [x] Missing fail code disclosed; none fabricated.
- [x] AC marked as student-reported; local tests not fabricated.
- [x] AI usage disclosed.
