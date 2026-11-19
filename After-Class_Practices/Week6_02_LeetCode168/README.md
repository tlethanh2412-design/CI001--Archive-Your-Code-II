# LeetCode 168 — Excel Sheet Column Title

## 1. Problem Information
- **Week:** 6
- **Problem:** [168. Excel Sheet Column Title](https://leetcode.com/problems/excel-sheet-column-title/)
- **Category:** Math, String
- **Submission status:** AC (student-reported)

## 2. Problem Statement in My Own Words
Convert a positive column number into its corresponding Excel column title, using letters A through Z and combinations of those letters.

## 3. Thinking Logic and Solution Strategy
Build the title from right to left. Because Excel columns are 1-indexed while remainders are 0-indexed, subtract one from the column number before taking the remainder modulo 26. Map that remainder to a letter starting at 'A', prepend the letter to the result, and divide the adjusted number by 26. Repeat until the number becomes zero.

## 4. Pseudocode
```text
result = empty string
while column number is not zero:
    subtract 1 from column number
    remainder = column number modulo 26
    letter = 'A' + remainder
    prepend letter to result
    divide column number by 26
return result
```

## 5. Fail Code vs Correct Code
No historical failed version was provided. The archived source is the student's submitted version.

## 6. Test Evidence
- **Submission result:** AC, as reported by the student.
- No local execution log or screenshot is included.

## 7. Difference and Reflection
Subtracting one before the modulo operation is the key step. It converts the column numbering from the range 1–26 into the zero-based range 0–25, so values such as 26 map to Z rather than producing an incorrect extra digit.

## 8. AI Usage Disclaimer
AI assistance was used to review and explain the base-26 conversion logic. The source code is preserved as supplied by the student.

## 9. Final Re-review Checklist
- [x] Converts the 1-indexed column number before modulo.
- [x] Maps remainders to letters A through Z.
- [x] Prepends each new letter to maintain the correct order.
- [x] Stops when the remaining column number is zero.
- [x] The student reported an Accepted submission.
