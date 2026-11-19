# UVa 455 — Periodic Strings

## 1. Problem Information
- **Week:** 10
- **Problem:** [UVa 455 — Periodic Strings](https://onlinejudge.org/external/4/455.pdf)
- **Category:** String, Brute Force
- **Course status:** Regular — AC (student-reported)
- **Source status:** Source supplied by the student

## 2. Problem Statement in My Own Words
For each given string, find the length of its shortest repeating period: the smallest positive length of a prefix that can be repeated to form the entire string.

## 3. Thinking Logic and Solution Strategy
Try candidate period lengths `j` from 1 through the string length. For each candidate, compare every character `s[i]` with the character at `s[i % j]`, which represents the corresponding character in the repeating prefix. A candidate is valid only if the string length is divisible by `j` and all these comparisons match. The first valid candidate is the shortest period, so print it and stop checking that test case.

The program reads the number of test cases first and prints a blank line between consecutive answers.

## 4. Pseudocode
```text
read number of test cases
for each test case:
    print a blank line before the answer except for the first case
    read string
    for candidate period from 1 to string length:
        period is valid = true
        for each index i in the string:
            if string[i] differs from string[i modulo candidate]:
                period is valid = false
                stop checking this candidate
        if string length is divisible by candidate and period is valid:
            print candidate
            stop checking this string
```

## 5. Fail Code vs Correct Code
No historical failed code was provided. The archived source is the student's submitted version and is preserved as supplied.

## 6. Test Evidence
- **Submission result:** AC, as reported by the student.
- No local execution log or screenshot was provided.

## 7. Difference and Reflection
The expression `s[i % j]` compares each position against the prefix of length `j). Checking candidates in increasing order ensures the first valid candidate is the shortest period. The divisibility condition ensures the prefix can repeat an integer number of times to cover the full string.

## 8. AI Usage Disclaimer
AI assistance was used to organize and explain the submitted solution for the archive. The source code itself is preserved as supplied by the student.

## 9. Final Re-review Checklist
- [x] Reads the number of test cases and each input string.
- [x] Tests candidate period lengths from shortest to longest.
- [x] Checks the repeating-prefix pattern with modulo indexing.
- [x] Requires the candidate length to divide the full string length.
- [x] Prints a blank line between test-case answers.
- [x] The student reported an Accepted submission.
