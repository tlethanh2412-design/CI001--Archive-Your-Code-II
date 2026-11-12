# Code Review Report: LeetCode 1185 - Day of the Week

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 1185
- **Problem Title:** Day of the Week
- **Problem Link:** https://leetcode.com/problems/day-of-the-week/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)
- **Review Date:** 2026-11-12

## 2. Problem Statement in My Own Words

Given a valid date (day, month, year), determine and return the English weekday name for that date.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

Use 01/01/1971 (Friday) as the reference date. Count the number of days between that reference date and the target date, then use modulo 7 to determine the weekday.

### Final Strategy

1. Count all complete years from 1971 up to, but not including, the target year. Add 366 days for leap years and 365 otherwise.
2. If the target year is a leap year, change February's length to 29 days.
3. Add the days in all months before the target month.
4. Add `day - 1`, because the first day of a month has zero elapsed days within that month.
5. The reference weekday Friday has index 5 in the Sunday-first weekday vector. Return `week[(5 + totaldays) % 7]`.

### Complexity Analysis

- **Time Complexity:** O(year - 1971 + month), because the solution loops through preceding years and months.
- **Space Complexity:** O(1), because the vectors have fixed sizes (7 weekday names and 12 month lengths).

## 4. Pseudocode

```text
START
1. Create a vector of weekday names, starting with Sunday.
2. Create a vector containing the number of days in each month.
3. Set totaldays = 0.
4. For each year from 1971 to year - 1:
   - Add 366 if that loop year is a leap year; otherwise add 365.
5. If the target year is a leap year, set February to 29 days.
6. Add the days of all months before the target month.
7. Add day - 1.
8. Return the weekday at index (5 + totaldays) % 7.
END
```

## 5. Fail Code vs Correct Code

### Review Drafts and Issues

The following issues were present in the drafts shared during review. These were corrected before the student reported submitting the accepted solution; they are not described as rejected LeetCode submissions.

- **Year loop:** The first draft stopped at `i < year - 1`, omitting a complete year. The next draft used `i < year`, but still checked `year` for leap status inside the loop. The loop must check `i`, because each preceding year can have a different leap-year status.
- **Month loop:** The draft started at index 1, which skipped January. Since January is index 0, the loop must start at `i = 0` and continue while `i < month - 1`.
- **Leap-year month length:** February must be set to 29 days in a leap year before adding preceding months.
- **Weekday offset:** The reference date 01/01/1971 is Friday (index 5), and the elapsed days in the current month are `day - 1`.

No historical rejected judge submission is claimed.

### Correct Code

```cpp
class Solution {
public:
    string dayOfTheWeek(int day, int month, int year) {
        vector<string> week{
            "Sunday", "Monday", "Tuesday", "Wednesday",
            "Thursday", "Friday", "Saturday"
        };

        vector<int> months{
            31, 28, 31, 30, 31, 30,
            31, 31, 30, 31, 30, 31
        };

        int totaldays = 0;

        for (int i = 1971; i < year; i++) {
            if (i % 400 == 0 || (i % 4 == 0 && i % 100 != 0)) {
                totaldays += 366;
            }
            else {
                totaldays += 365;
            }
        }

        if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
            months[1] = 29;
        }

        for (int i = 0; i < month - 1; i++) {
            totaldays += months[i];
        }

        totaldays += day - 1;

        return week[(5 + totaldays) % 7];
    }
};
```

**Why it works:**

The code counts every complete year and every complete month before the target date, then adds the elapsed days within the target month. Starting from Friday and moving forward by the total number of days gives the correct weekday through modulo 7.

## 6. Test Evidence

| Test Category | Input / Scenario | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Reference-date walkthrough | 1, 1, 1971 | Friday | Used as algorithm reference; not a separate execution log | Confirms starting weekday and offset |
| Example walkthrough | 31, 8, 2019 | Saturday | Discussed during review; not a recorded local execution | Checks year/month/day accumulation |
| Online judge | LeetCode submission for problem 1185 | Accepted | AC reported by student | Confirms the judge accepted the submitted solution |

The student confirmed that the corrected solution was submitted and received Accepted. No local execution transcript or screenshot was supplied; walkthroughs are not presented as executed local tests.

## 7. Difference and Reflection

### Key Differences

| Item | Review Draft | Corrected Code |
|---|---|---|
| Complete-year loop | Initially excluded the last preceding year; later checked the target year instead of the loop year | Loops while `i < year` and checks leap status using `i` |
| Preceding-month loop | Started at index 1 and skipped January | Starts at index 0 |
| Leap year | February length needs to be adjusted before month accumulation | Sets `months[1] = 29` when the target year is leap |
| Weekday calculation | Required the Friday reference offset and elapsed-day count | Uses `(5 + totaldays) % 7` and `day - 1` |

### Reflection

- **Root cause:** The main mistakes were loop bounds and using the target year instead of the loop variable when checking each preceding year.
- **Lesson learned:** When a loop processes a sequence of years, use the loop variable for conditions that depend on each individual year. Also remember that vector month indices start at zero.
- **Next action:** For date calculations, verify the reference date, loop boundaries, leap-year handling, and whether the current day should be counted as `day` or `day - 1`.

## 8. AI Usage Disclaimer

AI assistance was used to explain the date-counting strategy, review the student's drafts, identify loop-bound and leap-year-variable issues, and explain the weekday offset. The student submitted the corrected solution to LeetCode and reported the Accepted result. The archived code is the corrected version reviewed in the conversation.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 1185 / Day of the Week | ChatGPT | Problem explanation, code review, and debugging guidance | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and problem link are recorded.
- [x] Problem statement is paraphrased.
- [x] Strategy, pseudocode, and complexity analysis correspond to the archived code.
- [x] Review-draft issues and their corrections are documented without claiming a rejected judge submission.
- [x] LeetCode AC is recorded as student-reported; local execution evidence is not fabricated.
- [x] AI usage is disclosed.
