# Code Review Report: LeetCode 1672 - Richest Customer Wealth

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 1672
- **Problem Title:** Richest Customer Wealth
- **Problem Link:** https://leetcode.com/problems/richest-customer-wealth/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; no rejected version was reported.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)

## 2. Problem Statement in My Own Words

Each row of the accounts matrix represents one customer, and each value in that row is the money they have in a bank. Add the values in each row to get that customer's total wealth, then return the largest total.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

The answer is the maximum row sum in the 2D vector. We need to visit every customer and calculate their total money across all banks.

### Final Strategy

- Get the number of banks from accounts[0].size() and the number of customers from accounts.size().
- Set res to 0 to store the largest wealth found so far.
- Use the outer loop to visit each customer's row.
- Reset sum to 0 for each customer.
- Use the inner loop to add every bank balance in that row.
- Update res with the larger value between res and the current customer's sum.
- Return res after all customers have been checked.

The archived source is preserved exactly as submitted and reported AC by the student.

### Complexity Analysis

Let m be the number of customers and n be the number of banks.

- **Time Complexity:** O(m*n), because every account value is visited once.
- **Space Complexity:** O(1) auxiliary space, because only sum, res, and loop variables are used.

## 4. Pseudocode

```text
GET number of banks n
GET number of customers m
SET res = 0

FOR each customer i
    SET sum = 0
    FOR each bank j
        ADD accounts[i][j] to sum
    UPDATE res to the larger of res and sum

RETURN res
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
| Matrix rows | Customers |
| Matrix columns | Banks |
| sum | Total wealth of the current customer |
| res | Maximum customer wealth found so far |
| Nested loops | Visit every customer and every bank balance |

### Reflection

The important part is resetting sum to 0 at the start of each outer-loop iteration. This ensures that each customer's wealth is calculated independently. After finishing one row, res keeps the largest total seen so far.

## 8. AI Usage Disclaimer

AI assistance was used to review and explain the submitted code and prepare this archive report. The student confirmed that the code received AC. The archived source is kept exactly as provided; no code changes were introduced.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 1672 / Richest Customer Wealth | ChatGPT | Code review, explanation, and archive documentation | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and link are recorded.
- [x] Explanation and pseudocode match the submitted source.
- [x] The nested-loop row-sum calculation is documented.
- [x] The student's accepted code is preserved without modification.
- [x] AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
