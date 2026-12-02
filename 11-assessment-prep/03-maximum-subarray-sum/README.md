
# Maximum Subarray Sum

## Problem Statement

Given an integer array `nums`, find the contiguous subarray (containing at least one element) that has the largest sum.

Return the maximum subarray sum.

## Examples

**Example 1**
- Input: `nums = [-2, 1, -3, 4, -1, 2, 1, -5, 4]`
- Output: `6`
- Explanation: The subarray `[4, -1, 2, 1]` has the maximum sum: 6.

**Example 2**
- Input: `nums = [1]`
- Output: `1`

**Example 3**
- Input: `nums = [5, 4, -1, 7, 8]`
- Output: `23`

**Example 4**
- Input: `nums = [-5, -2, -8, -1]`
- Output: `-1`

## Constraints

- 1 <= nums.size() <= 10^5
- -10^4 <= nums[i] <= 10^4
- The subarray must be contiguous.
- The subarray must contain at least one element.

## Expected Approach

Use Kadane's Algorithm.

Maintain:
- `currentSum`: Maximum sum of a subarray ending at the current position.
- `maxSum`: Maximum subarray sum found so far.

At each element, decide whether to:
- Extend the existing subarray.
- Start a new subarray from the current element.

## Complexity

- Time: O(n)
- Auxiliary Space: O(1)
