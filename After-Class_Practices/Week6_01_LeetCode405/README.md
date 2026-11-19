# LeetCode 405 — Convert a Number to Hexadecimal

## 1. Problem Information
- **Week:** 6
- **Problem:** [405. Convert a Number to Hexadecimal](https://leetcode.com/problems/convert-a-number-to-hexadecimal/)
- **Category:** Math, Number Representation
- **Submission status:** AC (student-reported)

## 2. Problem Statement in My Own Words
Convert the given integer to its hexadecimal representation using lowercase letters, without using a built-in conversion function.

## 3. Thinking Logic and Solution Strategy
Handle zero separately. Convert the input to an unsigned integer so negative 32-bit values are processed using their 32-bit representation. Repeatedly take the remainder after division by 16 to obtain the next hexadecimal digit, append the corresponding character from the digit lookup string, and divide by 16. Since digits are collected from least significant to most significant, reverse the result at the end.

## 4. Pseudocode
```text
if num is zero:
    return "0"
convert num to unsigned integer n
digits = "0123456789abcdef"
result = empty string
while n > 0:
    remainder = n modulo 16
    append digits[remainder] to result
    n = n divided by 16
reverse result
return result
```

## 5. Fail Code vs Correct Code
No historical failed version was provided. The archived source is the student's submitted version.

## 6. Test Evidence
- **Submission result:** AC, as reported by the student.
- No local execution log or screenshot is included.

## 7. Difference and Reflection
The key detail is converting the signed input to `unsigned int`. This lets the repeated division process represent negative inputs in their 32-bit two's-complement form. Reversing the collected remainders restores the normal hexadecimal digit order.

## 8. AI Usage Disclaimer
AI assistance was used to review and explain the conversion logic. The source code is preserved as supplied by the student.

## 9. Final Re-review Checklist
- [x] Handles zero separately.
- [x] Uses a digit lookup string for hexadecimal digits.
- [x] Uses unsigned representation for negative inputs.
- [x] Reverses the collected digits before returning.
- [x] The student reported an Accepted submission.
