# Code Review Report: UVa 12468 - Zapping

## 1. Problem Information

- **Platform:** UVa Online Judge
- **Problem ID:** 12468
- **Problem Title:** Zapping
- **Problem Link:** [UVa Online Judge](https://onlinejudge.org/) (search by problem ID 12468)
- **Language / Version:** C++ (exact compiler version not recorded)
- **Historical Submission Result:** AC reported by the student
- **Archived Source Code:** [src/main.cpp](./src/main.cpp) (corrected after identifying a wrong pasted version)
- **Course Record:** Week 4 · Regular

## 2. Problem Statement in My Own Words

There are 100 buttons numbered from 0 to 99 in a circle. Given two button numbers a and b, find the minimum number of presses needed to move from a to b in either direction. Input ends when the pair -1 -1 is read.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

The previously archived source used b-a directly in one branch. That is incorrect when b<a because the difference becomes negative. The student confirmed that the archived version was the wrong code for this problem.

### Final Strategy

First calculate the absolute difference between the two button numbers. There are two ways around the circle: the direct distance diff and the wrap-around distance 100-diff. The answer is the smaller of these two values.

### Complexity Analysis

- **Time Complexity:** O(1) per input pair.
- **Space Complexity:** O(1).

## 4. Pseudocode

```text
READ a, b repeatedly
  IF a == -1 AND b == -1: STOP
  diff = abs(a - b)
  answer = min(diff, 100 - diff)
  PRINT answer
```

## 5. Fail Code vs Correct Code

### Incorrect Archived Version

The previously archived version compared b-a with 50 and could print a negative value when b<a. This was the wrong pasted code, as confirmed by the student. It has been replaced in src/main.cpp.

### Corrected Code

The corrected source computes the absolute difference and compares the two possible directions around the 100-button circle.

## 6. Test Evidence

The following are expected-value checks for reviewing the formula; they are not claimed execution logs.

| Input pair | Expected output | Reason |
|---|---:|---|
| 0 0 | 0 | Same button |
| 0 1 | 1 | Adjacent buttons |
| 0 99 | 1 | Wrap-around adjacency |
| 10 40 | 30 | Direct path is shorter |
| 10 60 | 50 | Both directions have equal length |
| -1 -1 | No output; terminate | Input sentinel |

- **Historical result:** Student reports that the original course problem received AC.
- **Corrected archive source:** Updated to fix the identified paste error. A new judge submission or local execution result has not been claimed.

## 7. Difference and Reflection

### Key Difference

| Item | Previously archived code | Corrected code |
|---|---|---|
| Distance calculation | Used b-a directly in a condition | Uses abs(a-b) |
| Circular movement | Branch did not correctly handle every direction | Compares diff with 100-diff |
| b<a case | Could produce a negative answer | Produces a nonnegative minimum distance |

### Reflection

The important idea is that the buttons form a circle, so the minimum distance may go through either direction. Taking the absolute difference first avoids negative distances; comparing it with 100-diff handles wrap-around.

## 8. AI Usage Disclaimer

AI assistance was used to identify the issue in the previously archived code, explain the circular-distance method, correct src/main.cpp, and update this report. The student confirmed that the previous file was the wrong code. The corrected source has not been represented as newly accepted by the online judge.

### AI Usage Record

| Problem | Tool | Use | Independent verification |
|---|---|---|---|
| UVa 12468 - Zapping | ChatGPT | Review, correction, and README update | Student confirmed the previous source was incorrect; corrected submission result not yet reported |

## 9. Final Re-review Checklist

- [x] Problem ID, title, and course week recorded.
- [x] Corrected code uses absolute difference and wrap-around distance.
- [x] Pseudocode and complexity match src/main.cpp.
- [x] The previous wrong pasted version is described honestly.
- [x] Historical AC and corrected-source verification are kept separate.
- [x] AI usage is disclosed.
