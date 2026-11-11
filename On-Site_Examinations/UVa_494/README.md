# Code Review Report: UVa 494 - Kindergarten Counting Game

> **Archive note:** Reconstructed report and source, not recovered original lab-computer submission. The student reported historical AC. This reconstruction has not yet been independently resubmitted.

## 1. Problem Information
- **Platform:** UVa Online Judge
- **Problem ID:** 494
- **Problem Title:** Kindergarten Counting Game
- **Problem Link:** [UVa Online Judge archive](https://onlinejudge.org/) (search problem ID 494)
- **Language / Version:** C++ (original compiler version not recorded)
- **Submission Result:** Accepted (historical result reported by student); reconstructed source pending independent verification
- **Source Code (Initial/Fail):** Unavailable; original lab-computer source was not retained.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp) (reconstructed; not yet independently verified)
- **Review Date:** 2026-11-11
- **Course Record:** Week 9; regular on-site examination

## 2. Problem Statement in My Own Words
- **Input:** Lines of text until EOF.
- **Expected output:** The number of words in each line.
- **Main rules:** A word is a consecutive sequence of alphabetic characters; non-letters separate words.
- **Core task:** Scan each line with an inWord flag. Count only when a letter starts a new run.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts
The exact first attempt from the lab is unavailable, so I cannot claim what my original first idea or mistake was. The main cases to check are: Empty line; punctuation between words; digits separating letters.

### Final Strategy
Scan each line with an inWord flag. Count only when a letter starts a new run.

This method follows the problem rules directly and uses basic C++ arrays, strings, loops, and conditions.

**Edge cases considered:** Empty line; punctuation between words; digits separating letters.

### Complexity Analysis
- **Time Complexity:** O(L) per line.
- **Space Complexity:** O(L) for the current line.
- **Why suitable:** The solution scans the input and uses only a fixed number of counters, avoiding unnecessary advanced data structures.

## 4. Pseudocode
```text
START
WHILE getline succeeds
  count=0; inWord=false
  FOR each character c
    IF alphabetic(c)
      IF not inWord: count++; inWord=true
    ELSE inWord=false
  PRINT count
END
```

## 5. Fail Code vs Correct Code

### Fail Code
The original first/failed source is unavailable because it was written on a university lab computer and was not retained. I will not invent a failed version and claim it was my original code.

**Why it failed / what was incomplete:**
- No exact historical failing code or reproducible original failing input is available.
- A specific original bug cannot honestly be identified without the original source or a remembered mistake.

### Correct Code
See [src/main.cpp](./src/main.cpp).

**Why it works:** Scan each line with an inWord flag. Count only when a letter starts a new run. The implementation uses basic C++ constructs consistent with the current course level.

## 6. Test Evidence
The following are review test cases and expected behavior, not claimed execution logs. Run the reconstructed code and replace “Not run” with actual results.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | Hi, there! | 2 | Not run | Review case |
| Boundary | Empty line | 0 | Not run | Review case |
| Edge | abc123def | 2 | Not run | Review case |

- **Historical evidence:** Student reports a historical AC.
- **Current reconstruction evidence:** Not yet independently compiled/submitted. Add actual output or an OJ screenshot after verification.

## 7. Difference and Reflection

### Key Differences
| Item | Original / Fail Code | Reconstructed Code |
|---|---|---|
| Logic | Original source unavailable | Scan each line with an inWord flag. Count only when a letter starts a new run. |
| Edge Cases | Cannot verify original handling | Empty line; punctuation between words; digits separating letters. |
| Output Handling | Cannot verify original formatting | Follows required output behavior as understood |
| Complexity | Cannot assess without original source | O(L) per line; O(L) for the current line |
| Code Quality | Original source unavailable | Basic and readable C++ |

### Reflection
- **Root cause:** The exact original mistake cannot be established because the first source was not preserved.
- **Lesson learned:** The key is detecting the transition into a word, not counting every letter.
- **Next action:** Check input termination, boundary cases, and exact output; then compile and test before submitting.

## 8. AI Usage Disclaimer
AI assistance was used to reconstruct and review this archive version, explain the algorithm, check edge cases, and improve the report. The original source and debugging history were not available. The student visually reviewed the code; independent execution and resubmission are still required.

### AI Usage Record
| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 494 - Kindergarten Counting Game | ChatGPT | Reconstructed draft and reviewed logic, readability, and report | Student visually reviewed the code; compile/OJ verification pending |

## 9. Final Re-review Checklist
- [x] Problem ID, title, historical result, and source link are recorded; compiler version is marked unknown.
- [x] Problem summary and strategy are written in original wording.
- [x] Strategy, pseudocode, and complexity analysis match reconstructed source.
- [ ] Original fail code attached, or instructor accepts the documented unavailable-source limitation.
- [ ] Actual executed results added for normal, boundary, and edge tests.
- [ ] Reconstructed source compiled and independently resubmitted; result recorded accurately.
- [x] AI usage disclosed accurately.
