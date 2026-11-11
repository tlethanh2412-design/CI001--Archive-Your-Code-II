# Code Review Report: UVa 11185 - Ternary

> **Archive note:** This is a reconstructed report and source, not a recovered copy of the original lab-computer submission. The student has compiled/submitted the archived reconstructed source and reported Accepted (AC). The original lab-computer source was not retained; this file is a reconstruction.

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 11185
- **Problem Title:** Ternary
- **Problem Link:** [UVa Online Judge problem archive](https://onlinejudge.org/) (search by problem ID 11185)
- **Language / Version:** C++ (exact compiler/version used in the original lab is not recorded)
- **Submission Result:** Accepted (AC; reconstructed source submitted and result reported by student)
- **Source Code (Initial/Fail):** Not available. Original lab-computer source was not retained.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp) (reconstructed version; AC reported by student)
- **Review Date:** 2026-11-11
- **Course Record:** Week 6; Regular

## 2. Problem Statement in My Own Words

- **Input:** Nonnegative integers, one per case; stop when a negative integer is read.
- **Expected output:** The base-3 representation of each input number.
- **Main rules / constraints:** Zero must be printed as 0; for positive values, remainders are generated from least significant digit to most significant digit.
- **Core task:** Repeatedly append n%3, divide n by 3, then reverse the collected digits.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

The exact first attempt from the lab is unavailable, so I cannot claim what my original first idea or mistake was. Looking at the problem again, the main point to focus on is: Input 0, a one-digit ternary value, and the negative sentinel.

### Final Strategy

Repeatedly append n%3, divide n by 3, then reverse the collected digits.

This approach works because it follows the conditions in the problem directly and processes each required case or character without adding unnecessary advanced techniques.

**Edge cases considered:** Input 0, a one-digit ternary value, and the negative sentinel.

### Complexity Analysis

- **Time Complexity:** O(log_3 n) per number.
- **Space Complexity:** O(log_3 n) for the digit string.
- **Why it is suitable:** The solution uses simple loops and fixed-size variables/arrays (or the input line/string where needed). It does not use an unnecessarily advanced data structure.

## 4. Pseudocode

```text
START
READ n while n >= 0
  IF n == 0, PRINT 0 and continue
  digits = empty string
  WHILE n > 0
    append character ('0' + n%3)
    n = n/3
  REVERSE digits
  PRINT digits
END
```

## 5. Fail Code vs Correct Code

### Fail Code

The original first/failed source is unavailable because it was written on a university lab computer and was not retained. I will not invent a failed version and present it as my actual original code.

**Why it failed / what was incomplete:**

- No exact historical failing code or reproducible original failing input is available.
- This section cannot honestly identify a specific original bug until the original code or a remembered mistake is provided.

### Correct Code

See [src/main.cpp](./src/main.cpp).

**Why it works:**

Repeatedly append n%3, divide n by 3, then reverse the collected digits.

The code uses basic C++ constructs that match the current course level: variables, arrays/strings, loops, conditions, and simple functions where needed.

## 6. Test Evidence

The expected behaviors below are review test cases, not claimed execution logs. The reconstructed source still needs to be run or submitted to record actual results.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | Example check: 0 -> 0 | See expected behavior above | Not re-run | Basic valid input |
| Boundary | Input 0, a one-digit ternary value, and the negative sentinel. | See expected behavior above | Not re-run | Boundary condition |
| Edge | Input 0, a one-digit ternary value, and the negative sentinel. | See expected behavior above | Not re-run | Termination or special case |

- **Historical evidence:** Student reports that this problem received AC during the semester.
- **Current reconstruction evidence:** The student reports that the reconstructed source was submitted and received AC. Separate local test execution logs/screenshots have not been added.

## 7. Difference and Reflection

### Key Differences

| Item | Original / Fail Code | Reconstructed Code |
|---|---|---|
| Logic | Exact original version unavailable | Repeatedly append n%3, divide n by 3, then reverse the collected digits. |
| Edge Cases | Cannot verify original handling | Input 0, a one-digit ternary value, and the negative sentinel. |
| Output Handling | Cannot verify original formatting | Uses the required output format as understood from the problem |
| Complexity | Cannot assess without original source | O(log_3 n) per number; O(log_3 n) for the digit string |
| Code Quality | Original source unavailable | Uses basic, readable C++ constructs |

### Reflection

- **Root cause:** The exact original mistake cannot be established because the first source was not preserved. No specific original coding mistake was retained.
- **Lesson learned:** Remainders come out in reverse order, so the collected digits must be reversed before printing.
- **Next action:** Before submitting a similar problem, check the input termination condition, the smallest and boundary cases, and the exact output format. Then compile and test the code before submitting.

## 8. AI Usage Disclaimer

AI assistance was used to reconstruct and review this archive version, explain the algorithm, check edge cases, and improve the report structure. The original source and original debugging history were not available to the AI. The student reviewed the reconstructed code, but must independently run or resubmit it and confirm the final result before marking this reconstruction as verified.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 11185 - Ternary | ChatGPT | Reconstructed draft from problem requirements and student-provided learning context; reviewed logic, code readability, and report | Student submitted the reconstructed source and reported AC. Original source remains unavailable. |

## 9. Final Re-review Checklist

- [x] Problem ID, title, historical result, and source link are recorded; original compiler version is explicitly marked unknown.
- [x] Problem summary and strategy are written in original wording rather than copied from the problem statement.
- [x] Strategy, pseudocode, and complexity analysis describe the reconstructed source.
- [ ] Original fail code is attached, or the unavailable-original-source limitation is accepted by the instructor.
- [ ] The test table is updated with actual executed results for normal, boundary, and edge cases.
- [x] The reconstructed source was submitted; the student reported AC.
- [x] AI usage is disclosed accurately.
