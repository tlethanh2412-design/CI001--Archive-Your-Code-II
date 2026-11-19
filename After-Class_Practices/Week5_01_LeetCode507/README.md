# LeetCode 507 — Perfect Number

## 1. Problem Information
- **Week:** 5
- **Problem:** [507. Perfect Number](https://leetcode.com/problems/perfect-number/)
- **Category:** Math
- **Submission status:** AC (student-reported)

## 2. Problem Statement in My Own Words
Determine whether a positive integer is equal to the sum of all its positive divisors except itself.

## 3. Thinking Logic and Solution Strategy
A perfect number is equal to the sum of its proper divisors. Iterate from 1 through the square root of the number. When a divisor is found, add it and its paired divisor `num / i`, avoiding counting the square-root divisor twice and excluding the number itself.

The loop uses `i <= sqrt(num)` so that a divisor exactly equal to the square root is included for perfect-square inputs.

## 4. Pseudocode
```text
sum = 0
for i from 1 through sqrt(num):
    if num is divisible by i:
        add i to sum
        paired = num / i
        if paired is different from i and num:
            add paired to sum
return whether sum equals num
```

## 5. Fail Code vs Correct Code
- **Earlier pasted version:** used `i < sqrt(num)`, which skipped the square-root divisor. For example, with 6, the loop did not inspect divisor 2.
- **Archived corrected version:** uses `i <= sqrt(num)` to include that divisor.
- No historical judge rejection is claimed; the earlier version was identified as logically incorrect during review.

## 6. Test Evidence
- **Submission result:** AC, as reported by the student.
- No local execution log or screenshot is included.

## 7. Difference and Reflection
The boundary condition matters. Using `<` excludes the square-root divisor when the input is a perfect square. Changing it to `<=` ensures that divisor is checked, while `t != i` prevents adding the same divisor pair twice.

## 8. AI Usage Disclaimer
AI assistance was used to review the loop boundary condition and explain the divisor-pair logic. The archived source is the corrected version reviewed with the student.

## 9. Final Re-review Checklist
- [x] The loop includes the square-root boundary.
- [x] A square-root divisor is not counted twice.
- [x] The number itself is excluded from the divisor sum.
- [x] The student reported an Accepted submission.
