# Code Review Report: UVa 10252 - Common Permutation

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 10252
- **Problem Title:** Common Permutation
- **Problem Link:** [UVa Online Judge](https://onlinejudge.org/) (search by problem ID 10252)
- **Language / Version:** C++ (exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code:** [src/main.cpp](./src/main.cpp) (recovered source supplied by the student)
- **Course Record:** Week 9 · Regular

## 2. Problem Statement in My Own Words

Reads pairs of lines until EOF and prints common lowercase letters, including duplicates, in alphabetical order.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

Historical first-attempt and rejected-submission code were not supplied. The explanation below is based on the recovered source currently stored in src/main.cpp.

### Final Strategy

Counts each lowercase letter in two arrays of size 26. For each letter, prints min(cnt1[i],cnt2[i]) copies.

### Complexity Analysis

- **Time / Space:** O(L1+L2+26) time per pair; O(26)=O(1) auxiliary space, excluding input strings.

## 4. Pseudocode

```text
WHILE two lines can be read:
  initialize cnt1[26],cnt2[26]
  count lowercase letters in both lines
  FOR i=0..25: print min(cnt1[i],cnt2[i]) copies
  print newline
```

## 5. Fail Code vs Correct Code

### Historical Fail Code

No historical rejected source was supplied. No failed version or undocumented debugging history is invented.

### Recovered Source

The code in [src/main.cpp](./src/main.cpp) is the recovered source supplied by the student. It is retained as supplied and is not silently rewritten.

**Source-specific note:** The source indexes using character-'a', matching the lowercase-letter input assumption.

## 6. Test Evidence

| Evidence | Record | Result |
|---|---|---|
| Historical UVa submission | Student's course record | AC reported by student |
| Local normal / boundary / edge execution | No local log or screenshot supplied | Not recorded |

AC is recorded from the student's confirmation. No local test execution is claimed.

## 7. Difference and Reflection

### Source Review

The source indexes using character-'a', matching the lowercase-letter input assumption.

### Reflection

- **Historical bug:** No rejected source or debugging record was supplied, so a specific original bug cannot be established.
- **Lesson learned:** The strategy above is derived from the recovered source, not an invented debugging history.
- **Next action:** Preserve original attempts, corrected versions, and judge feedback for future reports.

## 8. AI Usage Disclaimer

AI assistance was used to inspect the recovered source, explain its actual logic, and revise this report to match the code. The student supplied the source and reported the historical AC result. AI did not independently verify the UVa submission or create a historical fail-code record.

### AI Usage Record

| Problem | Tool | Use | Independent verification |
|---|---|---|---|
| UVa 10252 - Common Permutation | ChatGPT | Source explanation and README editing | Student reports historical AC |

## 9. Final Re-review Checklist

- [x] Problem details and source link recorded.
- [x] Strategy, pseudocode, and complexity describe the recovered source.
- [x] Recovered source linked without silent modification.
- [x] Missing fail code disclosed; none fabricated.
- [x] AC marked as student-reported; local tests not fabricated.
- [x] AI usage disclosed.
