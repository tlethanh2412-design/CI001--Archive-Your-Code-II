# UVa 10929 — You can say 11

> **Archive status:** Reconstructed draft for review. The original lab-computer source was not retained. This file is a newly written version based on the problem and the recorded AC history; it is not claimed to be the exact original submission.

## 1. Problem Information

- **OJ:** UVa Online Judge
- **Problem ID:** 10929
- **Problem name:** You can say 11
- **Course group:** On-Site Examinations
- **Historical status reported by student:** AC
- **Current archive code status:** Needs student review and (if desired) resubmission for verification

## 2. Problem Statement in My Own Words

Determine whether each input integer is divisible by 11. Stop when the token 0 is read.

## 3. Thinking Logic and Solution Strategy

Use the alternating sum of digits; divisibility by 11 is equivalent to the difference being divisible by 11.

## 4. Pseudocode

```text
while input number token and token != 0:
  alternating_sum = sum digits at alternating positions
  if alternating_sum divisible by 11: print multiple message
  else: print non-multiple message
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
