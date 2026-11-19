# UVa 401 — Palindromes

## 1. Problem Information
- **Week:** 10
- **Problem:** [UVa 401 — Palindromes](https://onlinejudge.org/external/4/401.pdf)
- **Category:** String, Palindrome, Mirrored String
- **Course status:** Regular — AC (student-reported)
- **Source status:** Source supplied by the student

## 2. Problem Statement in My Own Words
For each input string, determine whether it is a regular palindrome, a mirrored string, both, or neither. A regular palindrome reads the same forward and backward. A mirrored string becomes the same when each character is reflected using the problem's defined mirror-character mapping and the string is read backward.

## 3. Thinking Logic and Solution Strategy
The helper function `mirror` stores the characters that have mirror counterparts in two corresponding strings. It finds the input character's position in the first string and returns the character at the same position in the second string. If no counterpart exists, it returns `'*'`.

For each input token, two flags are initialized to true:
- `palindrome` checks whether characters at symmetric positions are equal.
- `mirrored` checks whether the mirror of the left character equals the right character.

The two pointers move inward until they cross. Finally, the program prints the required classification based on the two flags.

## 4. Pseudocode
```text
define mirror(character):
    find character in the source mapping
    if it does not exist:
        return '*'
    return the corresponding character in the mirror mapping

while another input string can be read:
    left = 0
    right = last index
    palindrome = true
    mirrored = true

    while left <= right:
        if left and right characters differ:
            palindrome = false
        if mirror(left character) differs from right character:
            mirrored = false
        move left inward
        move right inward

    print the classification determined by both flags
    print a blank line
```

## 5. Fail Code vs Correct Code
No historical failed code was provided. The archived source is the student's submitted version and is preserved as supplied.

## 6. Test Evidence
- **Submission result:** AC, as reported by the student.
- No local execution log or screenshot was provided.

## 7. Difference and Reflection
The solution checks two different properties in the same two-pointer traversal. Ordinary palindrome checking compares the two characters directly, while mirrored-string checking applies the mirror mapping to the left character before comparing it with the right character. Keeping separate Boolean flags allows the program to distinguish all four possible classifications.

## 8. AI Usage Disclaimer
AI assistance was used to organize and explain the submitted solution for the archive. The source code itself is preserved as supplied by the student.

## 9. Final Re-review Checklist
- [x] Reads input strings until end-of-file.
- [x] Uses the supplied character mirror mapping.
- [x] Checks ordinary palindrome symmetry.
- [x] Checks mirrored-string symmetry.
- [x] Prints the classification and required blank line.
- [x] The student reported an Accepted submission.
