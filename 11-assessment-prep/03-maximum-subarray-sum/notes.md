
# Notes — Maximum Subarray Sum

## Core Concept

Kadane's Algorithm

An optimal linear-time approach for finding the maximum sum of a contiguous subarray.

## Intuition

At every element, there are two possibilities:

1. Extend the previous subarray.
2. Discard the previous subarray and start fresh.

Choose whichever produces the larger sum.

## Recurrence

currentSum = max(nums[i], currentSum + nums[i])

maxSum = max(maxSum, currentSum)

## Dry Run

Input:
[-2, 1, -3, 4, -1, 2, 1, -5, 4]

| Element | Current Sum | Maximum Sum |
|---|---:|---:|
| -2 | -2 | -2 |
| 1 | 1 | 1 |
| -3 | -2 | 1 |
| 4 | 4 | 4 |
| -1 | 3 | 4 |
| 2 | 5 | 5 |
| 1 | 6 | 6 |
| -5 | 1 | 6 |
| 4 | 5 | 6 |

Result: 6

Maximum subarray: [4, -1, 2, 1]

## Complexity Analysis

- Time: O(n)
  - Each element is processed once.
- Auxiliary Space: O(1)
  - Only two variables are maintained.

## Edge Cases

- Single-element array.
- All negative elements.
- All positive elements.
- Array containing zeros.
- Maximum subarray begins at the first element.
- Maximum subarray ends at the last element.

## Common Mistakes

- Initializing maximum sum to zero.
- Forgetting that the subarray must contain at least one element.
- Confusing a subarray with a subsequence.
- Resetting currentSum incorrectly.
- Tracking only positive elements.

## Alternative Approach

Brute Force:
- Enumerate all possible contiguous subarrays.
- Calculate their sums.
- Keep the maximum.

A straightforward implementation takes O(n²) time with a running sum.

Kadane's Algorithm improves this to O(n).

## Key Takeaway

A negative running sum should not be carried forward when starting fresh gives a better result.

## Revision Status

- [ ] Understand the extend-or-restart decision.
- [ ] Implement independently.
- [ ] Explain the recurrence relation.
- [ ] Explain time and space complexity.
- [ ] Test an all-negative array.
- [ ] Solve without looking at the reference.
