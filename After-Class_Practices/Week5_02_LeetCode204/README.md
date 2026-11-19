# LeetCode 204 — Count Primes

## 1. Problem Information
- **Week:** 5
- **Problem:** [204. Count Primes](https://leetcode.com/problems/count-primes/)
- **Category:** Math, Sieve of Eratosthenes
- **Submission status:** AC (student-reported)

## 2. Problem Statement in My Own Words
Count how many prime numbers are strictly smaller than the given integer `n`.

## 3. Thinking Logic and Solution Strategy
Use the Sieve of Eratosthenes. Initially treat every number from 2 to n-1 as prime, so the count starts at n-2. Then iterate through possible prime factors. For each number still marked as prime, mark its multiples starting at its square as composite and decrement the count only when a multiple is newly marked.

## 4. Pseudocode
```text
if n <= 2:
    return 0
count = n - 2
mark every position as prime
for i from 2 while i*i < n:
    if i is still marked prime:
        for each multiple j starting at i*i and smaller than n:
            if j is still marked prime:
                mark j as composite
                decrease count
return count
```

## 5. Fail Code vs Correct Code
No historical failed version was provided. The archived code is the student's submitted version.

## 6. Test Evidence
- **Submission result:** AC, as reported by the student.
- No local execution log or screenshot is included.

## 7. Difference and Reflection
Starting the inner loop at `i*i` avoids revisiting smaller multiples that have already been handled by smaller factors. Checking `s[j]` before decrementing ensures each composite number is removed from the count only once.

## 8. AI Usage Disclaimer
AI assistance was used to review and explain the sieve logic. The source code is preserved as supplied by the student.

## 9. Final Re-review Checklist
- [x] Handles `n <= 2`.
- [x] Counts only numbers smaller than `n`.
- [x] Marks composite multiples beginning at `i*i`.
- [x] Decrements the count only for newly marked composites.
- [x] The student reported an Accepted submission.
