# Code Review Report: LeetCode 976 - Largest Perimeter Triangle

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 976
- **Problem Title:** Largest Perimeter Triangle
- **Problem Link:** https://leetcode.com/problems/largest-perimeter-triangle/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; no rejected version was reported.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)

## 2. Problem Statement in My Own Words

Given an array of positive side lengths, choose three values that can form a triangle and return the largest possible perimeter. If no three values can form a triangle, return 0.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

After sorting the side lengths in ascending order, check triples from the largest values downward. For three sorted values a <= b <= c, they form a non-degenerate triangle when a + b > c.

### Final Strategy

- Sort nums in ascending order.
- Store the array size in n.
- Start from the largest element with i = n - 1, while ensuring i >= 2.
- For each candidate triple, assign nums[i - 2], nums[i - 1], and nums[i] to a, b, and c.
- Check whether a + b > c.
- Return a + b + c as soon as a valid triple is found.
- If no valid triple is found, return 0.

Because the candidates are checked from the largest side downward after sorting, the first valid triple has the largest perimeter.

The archived source is preserved exactly as submitted and reported AC by the student.

### Complexity Analysis

Let n be the number of elements in nums.

- **Time Complexity:** O(n log n) for sorting, followed by an O(n) scan.
- **Space Complexity:** Depends on the sorting implementation; the algorithm itself uses O(1) extra variables.

## 4. Pseudocode

```text
SORT nums in ascending order
SET n = size of nums

FOR i from n - 1 down to 2
    SET a = nums[i - 2]
    SET b = nums[i - 1]
    SET c = nums[i]
    IF a + b > c
        RETURN a + b + c

RETURN 0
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

| Code element | Purpose |
|---|---|
| sort(nums.begin(), nums.end()) | Arrange side lengths from smallest to largest |
| i = n - 1 | Begin with the largest possible third side |
| a, b, c | Select three consecutive values in sorted order |
| a + b > c | Check the triangle inequality for sorted positive sides |
| return a + b + c | Return the perimeter of the first valid triple |

### Reflection

Sorting makes it possible to check only the condition a + b > c for each sorted triple. Starting from the largest values and moving downward means that once a valid triple is found, its perimeter is the largest possible one. If even the largest candidate triples fail, no valid triangle can be formed.

## 8. AI Usage Disclaimer

AI assistance was used to review and explain the submitted code and prepare this archive report. The student confirmed that the code received AC. The archived source is kept exactly as provided; no code changes were introduced.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 976 / Largest Perimeter Triangle | ChatGPT | Code review, explanation, and archive documentation | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and link are recorded.
- [x] Explanation and pseudocode match the submitted source.
- [x] Sorting and triangle inequality check are documented.
- [x] The student's accepted code is preserved without modification.
- [x] AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
