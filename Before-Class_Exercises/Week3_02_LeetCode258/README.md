# Code Review Report: LeetCode 258 - Add Digits

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 258
- **Problem Title:** Add Digits
- **Problem Link:** https://leetcode.com/problems/add-digits/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; see note in Section 5.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)
- **Review Date:** 2026-11-12

## 2. Problem Statement in My Own Words

Cộng các chữ số của num; nếu kết quả vẫn có từ hai chữ số thì tiếp tục cộng cho đến khi còn một chữ số.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

The solution was developed using basic C++ variables, conditions, loops, arithmetic, and/or vectors as appropriate. No historical rejected submission is available unless a specific correction is documented below.

### Final Strategy

Vòng ngoài lặp khi num >= 10. Vòng trong tách chữ số cuối bằng % 10, cộng vào sum, rồi bỏ chữ số cuối bằng / 10. Sau khi quét hết chữ số, gán num = sum.

### Complexity Analysis

- **Time Complexity:** O((log n)^2) upper bound for repeated digit-sum passes; the number of passes is small for fixed-width integers.
- **Space Complexity:** O(1)

These bounds describe the archived implementation, not a different optimized approach.

## 4. Pseudocode

```text
START
1. Trong khi num >= 10:
   a. Đặt sum = 0.
   b. Trong khi num > 0:
      - Lấy chữ số cuối num % 10.
      - Cộng chữ số vào sum.
      - Bỏ chữ số cuối bằng num / 10.
   c. Gán num = sum.
2. Trả num.
END
```

## 5. Fail Code vs Correct Code

### Fail Code

The original rejected source code was not retained. The available conversation contains the student's submitted code and review discussion, but not a complete historical fail-code archive. No failed code is fabricated here.

No rejected version was documented for this problem.

### Correct Code

```cpp
class Solution {
public:
    int addDigits(int num) {
        while (num >= 10) {
            int sum = 0;
            while (num > 0) {
                int n = num % 10;
                sum += n;
                num /= 10;
            }
            num = sum;
        }
        return num;
    }
};
```

**Why it works:**

Vòng ngoài lặp khi num >= 10. Vòng trong tách chữ số cuối bằng % 10, cộng vào sum, rồi bỏ chữ số cuối bằng / 10. Sau khi quét hết chữ số, gán num = sum.

## 6. Test Evidence

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Online judge | LeetCode submission for problem 258 | Accepted | AC reported by student | Confirms the judge accepted the submitted solution |
| Local normal case | No local execution log retained | Not recorded | Not recorded | Local test evidence unavailable |
| Boundary / edge case | No separate local execution log retained | Not recorded | Not recorded | Do not treat an illustrative walkthrough as an executed test |

The student confirmed the LeetCode submission was Accepted. No local test transcript or screenshot was supplied, so none is claimed here.

## 7. Difference and Reflection

### Key Differences

| Item | Initial / Fail Code | Correct Code |
|---|---|---|
| Logic | Historical rejected version unavailable | Uses the strategy described in Section 3 |
| Edge Cases | Not documented | Covered by the accepted implementation's logic; separate local logs unavailable |
| Output Handling | Not documented | Matches the LeetCode function signature and return type |
| Complexity | Not documented | O((log n)^2) upper bound for repeated digit-sum passes; the number of passes is small for fixed-width integers. time; O(1) space |
| Code Quality | Cannot compare without original fail source | Beginner-level C++ implementation, kept close to the student's submitted style |

### Reflection

- **Root cause:** Dùng phép chia và chia dư để xử lý chữ số trực tiếp, không cần chuyển số thành string. num = 0 cũng trả về 0.
- **Lesson learned:** Translate the required input/output and boundary conditions into the loop and return logic before submitting.
- **Next action:** Check the function signature, loop start/end, condition order, and return type against the problem statement before each submission.

## 8. AI Usage Disclaimer

AI assistance was used to review the student's code, explain C++ syntax and logic, and point out corrections during practice. The student submitted the solution to LeetCode and reported the Accepted result. The archived code is based on the code shown in the conversation, with only the documented correction(s) applied. The report does not claim that AI independently verified the judge result.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 258 / Add Digits | ChatGPT | Code review, explanation, and debugging guidance | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and problem link are recorded.
- [x] Problem statement and reflection are paraphrased.
- [x] Strategy, pseudocode, and complexity analysis correspond to the archived code.
- [x] Historical fail code is not invented; unavailable history is disclosed.
- [x] LeetCode AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
