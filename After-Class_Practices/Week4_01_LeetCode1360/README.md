# Code Review Report: LeetCode 1360 - Number of Days Between Two Dates

## 1. Problem Information

- **Platform:** LeetCode
- **Problem ID:** 1360
- **Problem Title:** Number of Days Between Two Dates
- **Problem Link:** https://leetcode.com/problems/number-of-days-between-two-dates/
- **Language / Version:** C++ (LeetCode judge environment; exact compiler version not recorded)
- **Submission Result:** Accepted (AC reported by the student)
- **Source Code (Initial/Fail):** Not archived; no rejected version was reported.
- **Source Code (Final/Accepted):** [src/main.cpp](./src/main.cpp)

## 2. Problem Statement in My Own Words

Given two dates in YYYY-MM-DD format, calculate the absolute number of days between them.

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

Convert each date into a day count from a common starting point. Once both dates are represented as total day counts, subtract them and take the absolute value.

### Final Strategy

- Use isleap(year) to determine whether a year is a leap year: divisible by 4 and not by 100, or divisible by 400.
- In todays(date), extract the day, month, and year from the date string using substr and stoi.
- Start total at 0 and add the number of days in every complete year from 1971 up to, but not including, the date's year.
- Add the days in each complete month before the date's month.
- When the month being added is February (m == 1) and the current year is a leap year, add one extra day.
- Add the day of the month and return the total.
- In daysBetweenDates, convert both dates to day counts and return the absolute difference.

The archived source is preserved exactly as submitted and reported AC by the student.

### Complexity Analysis

Let Y be the number of years between the base year and the input year.

- **Time Complexity:** O(Y + 12), because the function loops through the complete years and at most 11 preceding months for each date.
- **Space Complexity:** O(1), because it uses a fixed-size month array and a constant number of variables.

## 4. Pseudocode

```text
FUNCTION isleap(year)
    RETURN year divisible by 4 and not by 100, OR divisible by 400

FUNCTION todays(date)
    EXTRACT day, month, year from date
    SET total = 0

    FOR each year y from 1971 up to year - 1
        IF y is leap
            ADD 366 to total
        ELSE
            ADD 365 to total

    FOR each month m before the date's month
        ADD days in month m to total
        IF m is February AND current year is leap
            ADD 1 to total

    ADD day to total
    RETURN total

FUNCTION daysBetweenDates(date1, date2)
    RETURN absolute difference between todays(date1) and todays(date2)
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
| isleap(year) | Checks the Gregorian leap-year rule |
| substr and stoi | Extract numeric day, month, and year from the date string |
| Year loop | Counts all complete years since 1971 |
| monthinyr | Stores the number of days in each month |
| February adjustment | Adds the leap day when the current year is a leap year |
| abs(...) | Returns the distance regardless of which date is earlier |

### Reflection

The main idea is to turn a date into a single count of elapsed days from a fixed starting point. This makes the final calculation simple: take the absolute difference between the two counts. The leap-year helper is important because February has one additional day in leap years.

## 8. AI Usage Disclaimer

AI assistance was used to review and explain the submitted code and prepare this archive report. The student confirmed that the code received AC. The archived source is kept exactly as provided; no code changes were introduced.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| 1360 / Number of Days Between Two Dates | ChatGPT | Code review, explanation, and archive documentation | Student submitted to LeetCode and reported AC |

## 9. Final Re-review Checklist

- [x] Problem information and link are recorded.
- [x] Explanation and pseudocode match the submitted source.
- [x] Year counting, month counting, and leap-year adjustment are documented.
- [x] The student's accepted code is preserved without modification.
- [x] AC is recorded as student-reported; local test evidence is not fabricated.
- [x] AI usage is disclosed.
