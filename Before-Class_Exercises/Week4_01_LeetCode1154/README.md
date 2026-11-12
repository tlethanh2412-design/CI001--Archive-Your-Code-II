# Code Review Report: LeetCode 1154 - Day of the Year

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 1154
- **Problem Title:** Day of the Year
- **Problem Link:** https://leetcode.com/problems/day-of-the-year/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial Draft):** Recorded in Section 5; it was reviewed before submission and was not identified as a rejected judge submission.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)
- **Review Date:** 2026-11-12

## 2. Problem Statement in My Own Words

Given a date in YYYY-MM-DD format, return its ordinal day number within that year. For example, March 1 is day 60 in a common year and day 61 in a leap year.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

Read the year, month, and day from the fixed positions in the date string. Store the number of days in each month in a vector. If the year is a leap year, change February from 28 to 29 days.

### Final Strategy

Use stoi(date.substr(...)) to extract the year, month, and day. Check the leap-year rule: divisible by 400, or divisible by 4 but not by 100. Add the number of days in all months before the current month, then add the current day.

### Complexity Analysis

- **Time Complexity:** O(1), because the algorithm checks at most 11 preceding months.
- **Space Complexity:** O(1), because the month-day vector always contains 12 elements.

## 4. Pseudocode

```text
START
1. Create an array/vector containing the days in each month.
2. Extract year, month, and day from the date string.
3. If the year is a leap year, set February to 29 days.
4. Set answer = 0.
5. Add the days of every month before the current month.
6. Add the current day to answer.
7. Return answer.
END
```

## 5. Fail Code vs Correct Code

### Initial Draft Before Review

This is the actual draft shared during the practice conversation. It correctly handled leap years and summed preceding months, but it returned the sum without adding the current day. The student revised it before submitting; this draft is not claimed to be a rejected LeetCode submission.

```cpp
class Solution {
public:
    int dayOfYear(string date) {
        vector<int> days{31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        int year = stoi(date.substr(0, 4));
        if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
            days[1] = 29;
        }
        int month = stoi(date.substr(5, 2));
        int day = stoi(date.substr(8, 2));
        int ans = 0;
        for (int i = 0; i < month - 1; i++) {
            ans += days[i];
        }
        return ans;
    }
};
```

### Correct Code

```cpp
class Solution {
public:
    int dayOfYear(string date) {
        vector<int> days{31, 28, 31, 30, 31, 30,
                         31, 31, 30, 31, 30, 31};

        int year = stoi(date.substr(0, 4));

        if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
            days[1] = 29;
        }

        int month = stoi(date.substr(5, 2));
        int day = stoi(date.substr(8, 2));

        int ans = 0;

        for (int i = 0; i < month - 1; i++) {
            ans += days[i];
        }

        return ans + day;
    }
};
```

**Why the correction works:**

The loop already adds all days in the months before the current month. The final result must also include the current day, so the return statement is changed to `return ans + day;`.

## 6. Test Evidence

| Test Category | Input / Scenario | Expected Result | Actual Result | Purpose |
|---|---|---:|---|---|
| Example walkthrough | 2019-03-01 | 60 | Explained during review; not a recorded local execution | Common-year calculation |
| Example walkthrough | 2020-03-01 | 61 | Explained during review; not a recorded local execution | Leap-year calculation |
| Online judge | LeetCode submission for problem 1154 | Accepted | AC reported by student | Confirms the judge accepted the submitted solution |

The student confirmed that the corrected solution was submitted and received Accepted. No local execution transcript or screenshot was supplied; walkthroughs above are not presented as executed tests.

## 7. Difference and Reflection

### Key Differences

| Item | Initial Draft | Corrected Code |
|---|---|---|
| Month accumulation | Adds all days before the current month | Same |
| Current-day handling | Forgot to add `day` | Returns `ans + day` |
| Leap-year handling | Correctly changes February to 29 | Preserved |
| Submission result | Draft reviewed before submission | AC reported by student |

### Reflection

- **Root cause:** The calculation included all preceding months but omitted the day number within the current month.
- **Lesson learned:** When calculating a cumulative position, separate the contribution from previous groups (months) and the current position (day).
- **Next action:** Check the final return expression against the definition of the requested ordinal day, especially for dates on the first day of a month.

## 8. AI Usage Disclaimer

AI assistance was used to explain the problem, review the student's draft, identify the missing addition of the current day, and explain the correction. The student made the correction, submitted the solution to LeetCode, and reported the Accepted result. The archived final code reflects the corrected code reviewed in the conversation.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 1154 / Day of the Year | ChatGPT | Problem explanation, code review, and debugging guidance | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and problem link are recorded.
- [x] Problem statement is paraphrased.
- [x] Strategy, pseudocode, and complexity analysis correspond to the archived code.
- [x] The actual pre-submission draft and its missing-day issue are documented without claiming it was a rejected judge submission.
- [x] LeetCode AC is recorded as student-reported; local execution evidence is not fabricated.
- [x] AI usage is disclosed.
