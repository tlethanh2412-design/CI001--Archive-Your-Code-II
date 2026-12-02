# UVa 12250 — Language Detection

## 1. Problem Information
- **Week:** 13 (supplemental practice)
- **Problem:** [UVa 12250 — Language Detection](https://onlinejudge.org/external/122/12250.pdf)
- **Category:** String, Conditional Statements, Sentinel Input
- **Course status:** Supplemental practice.
- **Submission status:** AC (student-reported).
- **Source status:** Source supplied by the student and preserved as submitted.

## 2. Problem Statement in My Own Words
Read one greeting per line until the sentinel `#` appears. For each greeting, identify its language from the given list. If it does not match any known greeting, print `UNKNOWN`. Every output line includes a case number.

## 3. Thinking Logic and Solution Strategy
Use `getline` to read complete input lines. The loop stops when the input ends or the line is exactly `#`. A sequence of `if / else if` statements compares the greeting with each known word and prints the corresponding language. The case counter increases after each processed greeting.

## 4. Pseudocode
```text
case_number = 1
while a line can be read and the line is not "#":
    compare the line with each known greeting
    print the matching language
    if no greeting matches:
        print "UNKNOWN"
    increase case_number
```

## 5. Fail Code vs Correct Code
No historical failed code was provided. The submitted source is preserved as supplied.

## 6. Test Evidence
- **Submission result:** AC, as reported by the student.
- No local execution log or screenshot was provided.

## 7. Difference and Reflection
This problem practices line-based input and sentinel-controlled repetition. The string comparison is exact, so each greeting is matched directly. The final `else` handles every greeting outside the known set.

## 8. AI Usage Disclaimer
AI assistance was used to organize and explain the submitted solution for the archive. The source code is preserved as supplied by the student.

## 9. Final Re-review Checklist
- [x] Reads each input line using `getline`.
- [x] Stops when the sentinel `#` is read.
- [x] Recognizes all six specified greetings.
- [x] Prints `UNKNOWN` for an unrecognized greeting.
- [x] Increments the case number after each processed line.
- [x] The student reported an Accepted submission.
