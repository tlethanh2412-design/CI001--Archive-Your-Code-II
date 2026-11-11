# Code Review Report: UVa 11417 - GCD Sum

> **Archive note:** This is a reconstructed report and source, not a recovered copy of the original lab-computer submission. The student resubmitted the corrected reconstructed version and reported Accepted (AC). The original lab-computer source was not retained.

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 11417
- **Problem Title:** GCD Sum
- **Problem Link:** [UVa Online Judge problem archive](https://onlinejudge.org/) (search by problem ID 11417)
- **Language / Version:** C++ (exact compiler/version used in the original lab is not recorded)
- **Latest Submission Result:** Accepted (AC; corrected source resubmitted and result reported by student)
- **Source Code (Initial/Fail):** Not available. Original lab-computer source was not retained.
- **Source Code (Corrected):** [src/main.cpp](./src/main.cpp) (corrected reconstructed source; AC reported by student)
- **Review Date:** 2026-11-11
- **Course Record:** Week 5; Bonus

## 2. Problem Statement in My Own Words

- **Input:** An integer n per case; stop when n is zero.
- **Expected output:** Print only the sum of gcd(i,j) for all pairs 1 <= i < j <= n, as one integer per input n.
- **Main rules / constraints:** Each unordered pair is included exactly once; i must be strictly smaller than j.
- **Core task:** Use two nested loops to enumerate every pair and add its GCD, found by the Euclidean algorithm.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

The exact first attempt from the lab is unavailable, so I cannot claim what my original first idea or mistake was. Looking at the problem again, the main point to focus on is: n=1 gives 0; n=2 has only pair (1,2); n=0 terminates.

### Final Strategy

Use two nested loops to enumerate every pair and add its GCD, found by the Euclidean algorithm.

This approach works because it follows the conditions in the problem directly and processes each required case or character without adding unnecessary advanced techniques.

**Edge cases considered:** n=1 gives 0; n=2 has only pair (1,2); n=0 terminates.

### Complexity Analysis

- **Time Complexity:** O(n^2 log n) using Euclid's algorithm.
- **Space Complexity:** O(1).
- **Why it is suitable:** The solution uses simple loops and fixed-size variables/arrays (or the input line/string where needed). It does not use an unnecessarily advanced data structure.

## 4. Pseudocode

```text
START
READ n until n == 0
  sum = 0
  FOR i = 1 TO n-1
    FOR j = i+1 TO n
      sum = sum + gcd(i,j)
  PRINT sum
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

Use two nested loops to enumerate every pair and add its GCD, found by the Euclidean algorithm.

The code uses basic C++ constructs that match the current course level: variables, arrays/strings, loops, conditions, and simple functions where needed.

## 6. Test Evidence

The expected behaviors below are review test cases. The student reports that the corrected source was resubmitted and received AC. Local execution logs/screenshots are not included.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | n=2 | 1 | AC reported by student | Only pair is (1,2) |
| Boundary | n=1 | 0 | Not separately run as an individual local test | No valid pair |
| Edge | n=0 | No output; stop | Not separately run as an individual local test | Sentinel |

- **Latest submission evidence:** The earlier submitted version received Wrong Answer due to an output-format mismatch. After removing `G(n) = ` and resubmitting, the student reported AC.
- **Correction made:** The source now prints only `sum`. Resubmit this corrected version and record the resulting verdict.

## 7. Difference and Reflection

### Key Differences

| Item | Original / Fail Code | Reconstructed Code |
|---|---|---|
| Logic | Exact original version unavailable | Use two nested loops to enumerate every pair and add its GCD, found by the Euclidean algorithm. |
| Edge Cases | Cannot verify original handling | n=1 gives 0; n=2 has only pair (1,2); n=0 terminates. |
| Output Handling | Cannot verify original formatting | Uses the required output format as understood from the problem |
| Complexity | Cannot assess without original source | O(n^2 log n) using Euclid's algorithm; O(1) |
| Code Quality | Original source unavailable | Uses basic, readable C++ constructs |

### Reflection

- **Root cause of the latest Wrong Answer:** The code printed the label `G(n) = ` before the answer. UVa 11417 expects only the sum, without any label. The output statement has now been corrected.
- **Lesson learned:** Even when the GCD calculation is correct, extra text in the output can cause Wrong Answer. Match the judge's output format exactly. The condition `j = i + 1` ensures each pair is counted once.
- **Next action:** Before submitting a similar problem, check the input termination condition, the smallest and boundary cases, and the exact output format. Then compile and test the code before submitting.

## 8. AI Usage Disclaimer

AI assistance was used to reconstruct and review this archive version, explain the algorithm, check edge cases, and improve the report structure. The original source and original debugging history were not available to the AI. The student submitted the reconstructed code, reported the initial Wrong Answer, and later confirmed AC after resubmitting the corrected output format. AI helped identify the extra output label.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 11417 - GCD Sum | ChatGPT | Reconstructed draft from problem requirements and student-provided learning context; reviewed logic, code readability, and report | Student resubmitted the corrected output format and reported AC. The earlier Wrong Answer was caused by the extra `G(n) = ` text. |

## 9. Final Re-review Checklist

- [x] Problem ID, title, historical result, and source link are recorded; original compiler version is explicitly marked unknown.
- [x] Problem summary and strategy are written in original wording rather than copied from the problem statement.
- [x] Strategy, pseudocode, and complexity analysis describe the reconstructed source.
- [ ] Original fail code is attached, or the unavailable-original-source limitation is accepted by the instructor.
- [ ] The test table is updated with actual executed results for normal, boundary, and edge cases.
- [x] Corrected source resubmitted; student reported AC.
- [x] AI usage is disclosed accurately.
