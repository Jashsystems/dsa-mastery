
# Product of Array Except Self

## Problem Statement

Given an integer array `nums`, return an array `answer` such that:

`answer[i]` is equal to the product of all elements of `nums` except `nums[i]`.

Do not use division.

Your solution must run in O(n) time.

## Examples

**Example 1**
- Input: `nums = [1, 2, 3, 4]`
- Output: `[24, 12, 8, 6]`

**Example 2**
- Input: `nums = [-1, 1, 0, -3, 3]`
- Output: `[0, 0, 9, 0, 0]`

## Constraints

- 2 <= nums.size() <= 10^5
- -30 <= nums[i] <= 30
- The product of any prefix or suffix fits in a 32-bit integer.
- Division is not allowed.
- Target time complexity: O(n).

## Expected Approach

Use prefix and suffix products.

1. Traverse from left to right, storing the product of all elements before each index.
2. Traverse from right to left, maintaining the product of all elements after each index.
3. Multiply the prefix and suffix products to obtain each answer.

## Complexity

- Time: O(n)
- Auxiliary Space: O(1), excluding the output array.
