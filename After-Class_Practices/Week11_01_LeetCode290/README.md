# Code Review Report: LeetCode 290 - Word Pattern

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 290
- **Problem Title:** Word Pattern
- **Problem Link:** https://leetcode.com/problems/word-pattern/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; no rejected version was reported.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)

## 2. Problem Statement in My Own Words

Check whether the words in a sentence follow the same one-to-one pattern as the characters in the given pattern string. Each pattern character must consistently map to one word, and each word must map back to only one pattern character.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

Use two maps to enforce a mapping in both directions: from a pattern character (represented by an integer) to a word, and from a word back to its pattern value. Read one word at a time while traversing the pattern.

### Final Strategy

- Create `mp` to map each pattern character's integer value to a word.
- Create `smap` to map each word back to its pattern value.
- Use index `j` to traverse the sentence string.
- For each character in `pattern`, convert it to an integer value using `pattern[i] - 97`.
- Read the next word until a space or the end of the sentence is reached.
- If neither direction has been mapped, store both mappings.
- Otherwise, check that both existing mappings agree with the current character and word. If not, return false.
- After processing the pattern, check whether the sentence index indicates there are no remaining characters.
- Return true if all checks pass.

The archived source is preserved exactly as submitted and reported AC by the student.

### Complexity Analysis

Let p be the number of characters in `pattern` and n be the number of characters in `s`.

- **Time Complexity:** O(p + n) average, assuming average constant-time unordered-map operations. The sentence characters are traversed while extracting words.
- **Space Complexity:** O(p + n) for the two maps and stored word strings.

## 4. Pseudocode

```text
CREATE map from pattern values to words
CREATE map from words to pattern values
SET sentence index j to -1

FOR each character in pattern
    CONVERT character to an integer value
    MOVE j to the next sentence position
    READ one word until a space or end of sentence
    IF neither mapping exists
        STORE both directions
    OTHERWISE
        IF both mappings match the current pair
            CONTINUE
        RETURN false

IF sentence index does not indicate the sentence is fully consumed
    RETURN false
RETURN true
```

## 5. Fail Code vs Correct Code

### Fail Code

No rejected version was reported or retained for this problem. No failed code is invented.

### Correct Code

The accepted source is preserved exactly as submitted in [src/main.cpp](./src/main.cpp).

## 6. Test Evidence

- **Online judge:** Student reports that the submitted code received Accepted (AC).
- **Local execution:** No separate local test log or screenshot was supplied.
- The archived source is the student's accepted submission.

## 7. Difference and Reflection

### Key Points

| Item | Archived accepted code |
|---|---|
| Forward mapping | `mp` maps a pattern value to a word |
| Reverse mapping | `smap` maps a word to a pattern value |
| Word extraction | Uses index `j` and reads until a space or end of string |
| Consistency check | Requires both mappings to match |
| Final check | Checks whether the sentence has been fully consumed |

### Reflection

Using two maps checks the one-to-one relationship in both directions. The forward map prevents one pattern character from representing different words, while the reverse map prevents different pattern characters from representing the same word. The student reported that this implementation passed the online judge.

## 8. AI Usage Disclaimer

AI assistance was used to review and explain the submitted code and prepare this archive report. The student confirmed that the code received AC. The archived source is kept exactly as provided; no code changes were introduced.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 290 / Word Pattern | ChatGPT | Code review, explanation, and archive documentation | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and link are recorded.
- [x] Explanation and pseudocode match the submitted source.
- [x] Both mapping directions and word extraction are documented.
- [x] The student's accepted code is preserved without modification.
- [x] AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
