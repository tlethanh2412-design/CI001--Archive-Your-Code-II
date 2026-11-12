# Code Review Report: LeetCode 412 - Fizz Buzz

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 412
- **Problem Title:** Fizz Buzz
- **Problem Link:** https://leetcode.com/problems/fizz-buzz/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; see note in Section 5.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)
- **Review Date:** 2026-11-12

## 2. Problem Statement in My Own Words

Tạo danh sách kết quả từ 1 đến n: bội của cả 3 và 5 thành FizzBuzz, chỉ bội 3 thành Fizz, chỉ bội 5 thành Buzz, còn lại là chuỗi biểu diễn số.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

The solution was developed using basic C++ variables, conditions, loops, arithmetic, and/or vectors as appropriate. No historical rejected submission is available unless a specific correction is documented below.

### Final Strategy

Duyệt từ 1 đến n. Kiểm tra điều kiện chia hết cho cả 3 và 5 trước, sau đó mới kiểm tra riêng từng điều kiện. Ban đầu bro bắt đầu từ 0 và dùng i < n; đã sửa thành i = 1 và i <= n trước khi AC.

### Complexity Analysis

- **Time Complexity:** O(n)
- **Space Complexity:** O(n) for the returned vector.

These bounds describe the archived implementation, not a different optimized approach.

## 4. Pseudocode

```text
START
1. Tạo vector<string> ans.
2. Với i từ 1 đến n:
   a. Nếu chia hết cho 3 và 5, thêm FizzBuzz.
   b. Nếu không, nhưng chia hết cho 3, thêm Fizz.
   c. Nếu không, nhưng chia hết cho 5, thêm Buzz.
   d. Còn lại thêm to_string(i).
3. Trả ans.
END
```

## 5. Fail Code vs Correct Code

### Fail Code

The original rejected source code was not retained. The available conversation contains the student's submitted code and review discussion, but not a complete historical fail-code archive. No failed code is fabricated here.

A specific correction was discussed: the initial loop used `i = 0; i < n`, but the required values are 1 through n. The accepted version uses `i = 1; i <= n`.

### Correct Code

```cpp
class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string> ans;
        for (int i = 1; i <= n; i++) {
            if (i % 3 == 0 && i % 5 == 0) {
                ans.push_back("FizzBuzz");
            }
            else if (i % 3 == 0) {
                ans.push_back("Fizz");
            }
            else if (i % 5 == 0) {
                ans.push_back("Buzz");
            }
            else {
                ans.push_back(to_string(i));
            }
        }
        return ans;
    }
};
```

**Why it works:**

Duyệt từ 1 đến n. Kiểm tra điều kiện chia hết cho cả 3 và 5 trước, sau đó mới kiểm tra riêng từng điều kiện. Ban đầu bro bắt đầu từ 0 và dùng i < n; đã sửa thành i = 1 và i <= n trước khi AC.

## 6. Test Evidence

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Online judge | LeetCode submission for problem 412 | Accepted | AC reported by student | Confirms the judge accepted the submitted solution |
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
| Complexity | Not documented | O(n) time; O(n) for the returned vector. space |
| Code Quality | Cannot compare without original fail source | Beginner-level C++ implementation, kept close to the student's submitted style |

### Reflection

- **Root cause:** Hai điểm quan trọng: kiểm tra điều kiện kết hợp trước điều kiện đơn; phân biệt miền giá trị 1..n với chỉ số mảng 0..n-1.
- **Lesson learned:** Translate the required input/output and boundary conditions into the loop and return logic before submitting.
- **Next action:** Check the function signature, loop start/end, condition order, and return type against the problem statement before each submission.

## 8. AI Usage Disclaimer

AI assistance was used to review the student's code, explain C++ syntax and logic, and point out corrections during practice. The student submitted the solution to LeetCode and reported the Accepted result. The archived code is based on the code shown in the conversation, with only the documented correction(s) applied. The report does not claim that AI independently verified the judge result.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 412 / Fizz Buzz | ChatGPT | Code review, explanation, and debugging guidance | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and problem link are recorded.
- [x] Problem statement and reflection are paraphrased.
- [x] Strategy, pseudocode, and complexity analysis correspond to the archived code.
- [x] Historical fail code is not invented; unavailable history is disclosed.
- [x] LeetCode AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
