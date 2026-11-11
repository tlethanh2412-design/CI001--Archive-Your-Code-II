# Code Review Report: UVa 10008 - What's Cryptanalysis?

> **Archive note:** Reconstructed report and source, not recovered original lab-computer submission. The student reported historical AC. This reconstruction has not yet been independently resubmitted.

## 1. Problem Information
- **Platform:** UVa Online Judge
- **Problem ID:** 10008
- **Problem Title:** What's Cryptanalysis?
- **Problem Link:** [UVa Online Judge archive](https://onlinejudge.org/) (search problem ID 10008)
- **Language / Version:** C++ (original compiler version not recorded)
- **Submission Result:** Accepted (historical result reported by student); reconstructed source pending independent verification
- **Source Code (Initial/Fail):** Unavailable; original lab-computer source was not retained.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp) (reconstructed; not yet independently verified)
- **Review Date:** 2026-11-11
- **Course Record:** Week 9; regular on-site examination

## 2. Problem Statement in My Own Words
- **Input:** An integer n followed by n lines of text.
- **Expected output:** Each occurring English letter by descending frequency, alphabetically for ties.
- **Main rules:** Count letters case-insensitively; ignore non-English letters.
- **Core task:** Count A-Z in a 26-element array. Repeatedly select the largest unused count; scanning A-Z and replacing only for a strictly larger count preserves alphabetical ties.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts
The exact first attempt from the lab is unavailable, so I cannot claim what my original first idea or mistake was. The main cases to check are: Mixed case; punctuation and digits; tied frequencies; no letters.

### Final Strategy
Count A-Z in a 26-element array. Repeatedly select the largest unused count; scanning A-Z and replacing only for a strictly larger count preserves alphabetical ties.

This method follows the problem rules directly and uses basic C++ arrays, strings, loops, and conditions.

**Edge cases considered:** Mixed case; punctuation and digits; tied frequencies; no letters.

### Complexity Analysis
- **Time Complexity:** O(T + 26^2), T total input characters.
- **Space Complexity:** O(26) = O(1).
- **Why suitable:** The solution scans the input and uses only a fixed number of counters, avoiding unnecessary advanced data structures.

## 4. Pseudocode
```text
START
READ n; ignore newline
REPEAT n times
  READ full line
  FOR each character c: uppercase c; if A..Z increment count[c-'A']
FOR up to 26 times
  choose unused positive count, scanning A..Z and replacing only if strictly greater
  if none, STOP
  print letter and count; mark used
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

**Why it works:** Count A-Z in a 26-element array. Repeatedly select the largest unused count; scanning A-Z and replacing only for a strictly larger count preserves alphabetical ties. The implementation uses basic C++ constructs consistent with the current course level.

## 6. Test Evidence
The following are review test cases and expected behavior, not claimed execution logs. Run the reconstructed code and replace “Not run” with actual results.

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | Aa! b | A 2; B 1 | Not run | Review case |
| Boundary | No English letters | No output | Not run | Review case |
| Edge | Equal frequencies | Alphabetical order | Not run | Review case |

- **Historical evidence:** Student reports a historical AC.
- **Current reconstruction evidence:** Not yet independently compiled/submitted. Add actual output or an OJ screenshot after verification.

## 7. Difference and Reflection

### Key Differences
| Item | Original / Fail Code | Reconstructed Code |
|---|---|---|
| Logic | Original source unavailable | Count A-Z in a 26-element array. Repeatedly select the largest unused count; scanning A-Z and replacing only for a strictly larger count preserves alphabetical ties. |
| Edge Cases | Cannot verify original handling | Mixed case; punctuation and digits; tied frequencies; no letters. |
| Output Handling | Cannot verify original formatting | Follows required output behavior as understood |
| Complexity | Cannot assess without original source | O(T + 26^2), T total input characters; O(26) = O(1) |
| Code Quality | Original source unavailable | Basic and readable C++ |

### Reflection
- **Root cause:** The exact original mistake cannot be established because the first source was not preserved.
- **Lesson learned:** A fixed-size array is enough for 26 letters. Strict greater-than preserves alphabetical tie order.
- **Next action:** Check input termination, boundary cases, and exact output; then compile and test before submitting.

## 8. AI Usage Disclaimer
AI assistance was used to reconstruct and review this archive version, explain the algorithm, check edge cases, and improve the report. The original source and debugging history were not available. The student visually reviewed the code; independent execution and resubmission are still required.

### AI Usage Record
| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 10008 - What's Cryptanalysis? | ChatGPT | Reconstructed draft and reviewed logic, readability, and report | Student visually reviewed the code; compile/OJ verification pending |

## 9. Final Re-review Checklist
- [x] Problem ID, title, historical result, and source link are recorded; compiler version is marked unknown.
- [x] Problem summary and strategy are written in original wording.
- [x] Strategy, pseudocode, and complexity analysis match reconstructed source.
- [ ] Original fail code attached, or instructor accepts the documented unavailable-source limitation.
- [ ] Actual executed results added for normal, boundary, and edge tests.
- [ ] Reconstructed source compiled and independently resubmitted; result recorded accurately.
- [x] AI usage disclosed accurately.
