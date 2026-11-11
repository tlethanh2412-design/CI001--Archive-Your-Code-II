# UVa 10008 — What's Cryptanalysis?

> **Archive status:** Reconstructed draft. The original source was not retained from the university lab computer. This is a new implementation, not a recovered copy.

## 1. Problem Information
- OJ: UVa Online Judge
- Problem ID: 10008
- Problem name: What's Cryptanalysis?
- Category: On-Site Examinations
- Historical result reported by student: AC
- Reconstructed source: requires student review and optional resubmission

## 2. Problem Statement in My Own Words
Count English letters case-insensitively across the given lines, then print nonzero counts from most frequent to least frequent, with alphabetical tie-breaking.

## 3. Thinking Logic and Solution Strategy
Count A-Z. Repeatedly choose the highest-frequency unused letter. Scan from A to Z and replace the best only for a strictly larger count, which preserves alphabetical order on ties.

## 4. Pseudocode
```text
Count A-Z. Repeatedly choose the highest-frequency unused letter. Scan from A to Z and replace the best only for a strictly larger count, which preserves alphabetical order on ties.
```

## 5. Fail Code vs Correct Code
- Original failed code: unavailable; it was not retained on the lab computer.
- Reconstructed code: see `src/main.cpp`.
- No historical failed code is fabricated.

## 6. Test Evidence
- Historical AC reported by student.
- Current evidence for this reconstructed version: not yet added.

## 7. Difference and Reflection
This source is reconstructed rather than recovered. Review the input format, line handling, boundary cases, and exact output format before resubmitting.

## 8. AI Usage Disclaimer
AI assistance was used to draft and explain this reconstructed implementation. The student must review, understand, test, and take responsibility for the final code.

## 9. Final Re-review Checklist
- [ ] I understand the algorithm and code.
- [ ] I checked input format and termination.
- [ ] I checked boundary cases and exact output.
- [ ] I reviewed and tested this reconstructed source.
- [ ] I added current OJ evidence if required.
