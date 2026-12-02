
# Find Maximum Element in an Array

## Problem Statement

Given an array of integers, find and return the maximum element.

The array may contain positive numbers, negative numbers, or duplicates.

## Examples

**Example 1**
- Input: `[3, 9, 2, 7, 5]`
- Output: `9`

**Example 2**
- Input: `[-10, -3, -20, -1]`
- Output: `-1`

**Example 3**
- Input: `[5, 5, 5, 5]`
- Output: `5`

## Constraints

- The array must contain at least one element.
- Elements can be positive, negative, or zero.
- Duplicate values are allowed.

## Expected Approach

- Traverse the array once.
- Maintain the maximum value encountered so far.
- Update it whenever a larger element is found.

## Complexity

- Time: O(n)
- Auxiliary Space: O(1)
