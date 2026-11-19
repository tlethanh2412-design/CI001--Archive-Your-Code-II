# LeetCode 704 — Binary Search

## 1. Problem Information
- **Week:** 7
- **Problem:** [704. Binary Search](https://leetcode.com/problems/binary-search/)
- **Category:** Binary Search
- **Submission status:** AC (student-reported)

## 2. Problem Statement in My Own Words
Given a sorted array of integers and a target value, return the target's index if it exists; otherwise return -1.

## 3. Thinking Logic and Solution Strategy
Use binary search on the sorted array. Keep two boundaries, `f` for the first index and `l` for the last index. While the search interval is not empty, inspect its middle element. If it equals the target, return its index. If it is greater than the target, continue in the left half; otherwise continue in the right half. Return -1 if the interval becomes empty.

## 4. Pseudocode
```text
first = 0
last = array length - 1
while first <= last:
    middle = (first + last) / 2
    if array[middle] equals target:
        return middle
    if array[middle] is greater than target:
        last = middle - 1
    else:
        first = middle + 1
return -1
```

## 5. Fail Code vs Correct Code
No historical failed version was provided. The archived source is the student's submitted version.

## 6. Test Evidence
- **Submission result:** AC, as reported by the student.
- No local execution log or screenshot is included.

## 7. Difference and Reflection
Because the array is sorted, each comparison eliminates half of the remaining search interval. The condition `f <= l` ensures the final single-element interval is still checked. Updating the boundary to `mid - 1` or `mid + 1` prevents the same middle index from being examined again.

## 8. AI Usage Disclaimer
AI assistance was used to review and explain the binary-search logic. The source code is preserved as supplied by the student.

## 9. Final Re-review Checklist
- [x] Starts with the full valid index range.
- [x] Checks the middle element.
- [x] Discards the correct half based on the comparison.
- [x] Handles an empty search interval by returning -1.
- [x] The student reported an Accepted submission.
