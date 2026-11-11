# UVa 10327 — Flip Sort

> **Archive status:** Reconstructed draft for review. The original lab-computer source was not retained. This file is a newly written version based on the problem and the recorded AC history; it is not claimed to be the exact original submission.

## 1. Problem Information

- **OJ:** UVa Online Judge
- **Problem ID:** 10327
- **Problem name:** Flip Sort
- **Course group:** On-Site Examinations
- **Historical status reported by student:** AC
- **Current archive code status:** Needs student review and (if desired) resubmission for verification

## 2. Problem Statement in My Own Words

Find the minimum number of adjacent exchanges needed to sort each input sequence.

## 3. Thinking Logic and Solution Strategy

Bubble sort the sequence and count each adjacent swap; that count is the inversion count.

## 4. Pseudocode

```text
while input n and n values:
  exchanges = 0
  bubble sort using adjacent comparisons
  increment exchanges on every swap
  print required sentence and exchanges
```

## 5. Fail Code vs Correct Code

- **Original failed code:** Unavailable. The code was written on a university lab computer and was not retained by the student or the OJ submission history.
- **Correct code in this archive:** A reconstructed implementation is provided in `src/main.cpp`.
- No historical failed code has been fabricated. If a specific original mistake is remembered, it can be added here with an honest explanation.

## 6. Test Evidence

- Historical AC was reported by the student.
- Screenshot or current OJ submission evidence: to be added by the student.
- The reconstructed source has not been independently submitted from this archive.

## 7. Difference and Reflection

This is a reconstructed solution rather than a recovered original submission. Review the input format, stopping condition, boundary cases, and exact output wording before treating this archived source as verified.

## 8. AI Usage Disclaimer

AI assistance was used to reconstruct and explain this draft from the problem's known requirements and the student's reported AC history. The student should review, understand, test, and take responsibility for the final submitted code.

## 9. Final Re-review Checklist

- [ ] I understand the algorithm and every important line.
- [ ] I checked the input format and termination condition.
- [ ] I checked boundary cases and exact output formatting.
- [ ] I reviewed the reconstructed source code.
- [ ] I resubmitted this version and confirmed AC, or clearly left it marked as unverified.
- [ ] I added test evidence if required.
