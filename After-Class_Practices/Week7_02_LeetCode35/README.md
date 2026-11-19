# LeetCode 35 — Search Insert Position

## 1. Problem Information
- **Week:** 7
- **Problem:** [35. Search Insert Position](https://leetcode.com/problems/search-insert-position/)
- **Category:** Binary Search
- **Submission status:** AC (student-reported)

## 2. Problem Statement in My Own Words
Given a sorted array of distinct integers and a target, return its index if it exists. Otherwise, return the index where it should be inserted to keep the array sorted.

## 3. Thinking Logic and Solution Strategy
Use binary search to locate the target. First handle the case where the target is larger than the final array element, in which case it belongs at the end. Otherwise, maintain low and high boundaries, inspect the middle element, and narrow the search interval according to the comparison. If the target is not found, low ends at the insertion position and is returned.

## 4. Pseudocode
```text
low = 0
high = array length
if target is greater than the last array element:
    return high
while low <= high:
    mid = (low + high) / 2
    if array[mid] equals target:
        return mid
    if target is smaller than array[mid]:
        high = mid - 1
    else:
        low = mid + 1
return low
```

## 5. Fail Code vs Correct Code
No historical failed version was provided. The archived source is the student's submitted version.

## 6. Test Evidence
- **Submission result:** AC, as reported by the student.
- No local execution log or screenshot is included.

## 7. Difference and Reflection
Binary search narrows the possible insertion location by half on each iteration. When the target is absent, the low boundary advances to the first position where the target can be inserted without breaking the sorted order. The code also has a special case for a target larger than the last element.

## 8. AI Usage Disclaimer
AI assistance was used to review and explain the binary-search strategy. The source code is preserved as supplied by the student.

## 9. Final Re-review Checklist
- [x] Handles a target larger than the final element.
- [x] Uses binary search on the sorted array.
- [x] Returns the matching index when the target exists.
- [x] Returns the low boundary as the insertion position when absent.
- [x] The student reported an Accepted submission.
