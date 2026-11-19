# Code Review Report: UVa 10931 - Parity

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 10931
- **Problem Title:** Parity
- **Problem Link:** [UVa Online Judge](https://onlinejudge.org/) (search by problem ID 10931)
- **Language / Version:** C++ (exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code:** [src/main.cpp](./src/main.cpp) (recovered source supplied by the student)
- **Course Record:** Week 6 · Regular

## 2. Problem Statement in My Own Words

Reads positive integers until zero and prints the binary representation with the number of 1 bits.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

Historical first-attempt and rejected-submission code were not supplied. The explanation below is based on the recovered source currently stored in src/main.cpp.

### Final Strategy

Repeatedly extracts n%2, appends the bit, counts ones, and divides by 2. Then reverses the bits and prints the required sentence. The inner if(n==0) is unreachable because the outer loop excludes zero.

### Complexity Analysis

- **Time / Space:** O(log_2 n) time and O(log_2 n) string space.

## 4. Pseudocode

```text
READ n while n!=0
s=""; c=0
WHILE n>0: bit=n%2; append bit; if bit==1 c++; n/=2
REVERSE s
PRINT parity sentence
```

## 5. Fail Code vs Correct Code

### Historical Fail Code

No historical rejected source was supplied. No failed version or undocumented debugging history is invented.

### Recovered Source

The code in [src/main.cpp](./src/main.cpp) is the recovered source supplied by the student. It is retained as supplied and is not silently rewritten.

**Source-specific note:** The zero-specific branch inside the conversion loop is unreachable because input zero terminates the outer loop.

## 6. Test Evidence

| Evidence | Record | Result |
|---|---|---|
| Historical UVa submission | Student's course record | AC reported by student |
| Local normal / boundary / edge execution | No local log or screenshot supplied | Not recorded |

AC is recorded from the student's confirmation. No local test execution is claimed.

## 7. Difference and Reflection

### Source Review

The zero-specific branch inside the conversion loop is unreachable because input zero terminates the outer loop.

### Reflection

- **Historical bug:** No rejected source or debugging record was supplied, so a specific original bug cannot be established.
- **Lesson learned:** The strategy above is derived from the recovered source, not an invented debugging history.
- **Next action:** Preserve original attempts, corrected versions, and judge feedback for future reports.

## 8. AI Usage Disclaimer

AI assistance was used to inspect the recovered source, explain its actual logic, and revise this report to match the code. The student supplied the source and reported the historical AC result. AI did not independently verify the UVa submission or create a historical fail-code record.

### AI Usage Record

| Problem | Tool | Use | Independent verification |
|---|---|---|---|
| UVa 10931 - Parity | ChatGPT | Source explanation and README editing | Student reports historical AC |

## 9. Final Re-review Checklist

- [x] Problem details and source link recorded.
- [x] Strategy, pseudocode, and complexity describe the recovered source.
- [x] Recovered source linked without silent modification.
- [x] Missing fail code disclosed; none fabricated.
- [x] AC marked as student-reported; local tests not fabricated.
- [x] AI usage disclosed.
