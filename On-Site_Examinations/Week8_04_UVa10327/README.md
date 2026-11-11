# Code Review Report: UVa 10327 - Flip Sort

> **Archive note:** This is a reconstructed report and source, not a recovered copy of the original lab-computer submission. The student has compiled/submitted the archived reconstructed source and reported Accepted (AC). The original lab-computer source was not retained; this file is a reconstruction.

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 10327
- **Problem Title:** Flip Sort
- **Problem Link:** [UVa Online Judge problem archive](https://onlinejudge.org/) (search by problem ID 10327)
- **Language / Version:** C++ (exact compiler/version used in the original lab is not recorded)
- **Submission Result:** Accepted (historical result reported by student); reconstructed source pending independent resubmission
- **Source Code (Initial/Fail):** Not available. Original lab-computer source was not retained.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp) (reconstructed version; not yet independently verified as AC)
- **Review Date:** 2026-11-11
- **Course Record:** Week 8; Regular

## 2. Problem Statement in My Own Words

- **Input:** Repeated cases: n followed by n integers, until end of input.
- **Expected output:** The number of adjacent swaps performed to sort each sequence in ascending order, in the required sentence.
- **Main rules / constraints:** An exchange swaps adjacent elements only; count every swap.
- **Core task:** Use Bubble Sort and increase the counter whenever two adjacent values are out of order and swapped.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

The exact first attempt from the lab is unavailable, so I cannot claim what my original first idea or mistake was. Looking at the problem again, the main point to focus on is: Already sorted sequence gives 0; reverse order; duplicate values; n=1.

### Final Strategy

Use Bubble Sort and increase the counter whenever two adjacent values are out of order and swapped.

This approach works because it follows the conditions in the problem directly and processes each required case or character without adding unnecessary advanced techniques.

**Edge cases considered:** Already sorted sequence gives 0; reverse order; duplicate values; n=1.

### Complexity Analysis

- **Time Complexity:** O(n^2).
- **Space Complexity:** O(n) for the input array.
- **Why it is suitable:** The solution uses simple loops and fixed-size variables/arrays (or the input line/string where needed). It does not use an unnecessarily advanced data structure.

## 4. Pseudocode

```text
START
WHILE n can be read
  READ n values
  exchanges = 0
  FOR i = 0 TO n-2
    FOR j = 0 TO n-2-i
      IF a[j] > a[j+1]
        swap adjacent values
        exchanges++
  PRINT required sentence and exchanges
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

Use Bubble Sort and increase the counter whenever two adjacent values are out of order and swapped.

The code uses basic C++ constructs that match the current course level: variables, arrays/strings, loops, conditions, and simple functions where needed.

## 6. Test Evidence

The expected behaviors below are review test cases, not claimed execution logs. The reconstructed source still needs to be run or submitted to record actual results.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | Example check: sorted input -> 0 exchanges | See expected behavior above | Not re-run | Basic valid input |
| Boundary | Already sorted sequence gives 0 | See expected behavior above | Not re-run | Boundary condition |
| Edge |  n=1. | See expected behavior above | Not re-run | Termination or special case |

- **Historical evidence:** Student reports that this problem received AC during the semester.
- **Current reconstruction evidence:** Not yet run/submitted independently. Add actual output or an OJ screenshot after verification.

## 7. Difference and Reflection

### Key Differences

| Item | Original / Fail Code | Reconstructed Code |
|---|---|---|
| Logic | Exact original version unavailable | Use Bubble Sort and increase the counter whenever two adjacent values are out of order and swapped. |
| Edge Cases | Cannot verify original handling | Already sorted sequence gives 0; reverse order; duplicate values; n=1. |
| Output Handling | Cannot verify original formatting | Uses the required output format as understood from the problem |
| Complexity | Cannot assess without original source | O(n^2); O(n) for the input array |
| Code Quality | Original source unavailable | Uses basic, readable C++ constructs |

### Reflection

- **Root cause:** The exact original mistake cannot be established because the first source was not preserved. No specific original coding mistake was retained.
- **Lesson learned:** Counting swaps inside the actual adjacent-swap condition gives the required exchange count.
- **Next action:** Before submitting a similar problem, check the input termination condition, the smallest and boundary cases, and the exact output format. Then compile and test the code before submitting.

## 8. AI Usage Disclaimer

AI assistance was used to reconstruct and review this archive version, explain the algorithm, check edge cases, and improve the report structure. The original source and original debugging history were not available to the AI. The student reviewed the reconstructed code, but must independently run or resubmit it and confirm the final result before marking this reconstruction as verified.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 10327 - Flip Sort | ChatGPT | Reconstructed draft from problem requirements and student-provided learning context; reviewed logic, code readability, and report | Student visually reviewed the code. New compile/OJ verification is still pending. |

## 9. Final Re-review Checklist

- [x] Problem ID, title, historical result, and source link are recorded; original compiler version is explicitly marked unknown.
- [x] Problem summary and strategy are written in original wording rather than copied from the problem statement.
- [x] Strategy, pseudocode, and complexity analysis describe the reconstructed source.
- [ ] Original fail code is attached, or the unavailable-original-source limitation is accepted by the instructor.
- [ ] The test table is updated with actual executed results for normal, boundary, and edge cases.
- [ ] The reconstructed source is compiled and independently resubmitted; result is recorded accurately.
- [x] AI usage is disclosed accurately.
