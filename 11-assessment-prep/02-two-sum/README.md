
# Two Sum

## Problem Statement

Given an array of integers `nums` and an integer `target`, return the indices of the two distinct elements whose sum equals the target.

You may assume exactly one valid solution exists.

You cannot use the same element twice.

Return the indices in any order.

## Examples

**Example 1**
- Input: `nums = [2, 7, 11, 15]`, `target = 9`
- Output: `[0, 1]`
- Explanation: `nums[0] + nums[1] = 2 + 7 = 9`

**Example 2**
- Input: `nums = [3, 2, 4]`, `target = 6`
- Output: `[1, 2]`

**Example 3**
- Input: `nums = [3, 3]`, `target = 6`
- Output: `[0, 1]`

## Constraints

- 2 <= nums.size() <= 10^4
- -10^9 <= nums[i] <= 10^9
- -10^9 <= target <= 10^9
- Exactly one valid solution exists.
- The same element cannot be used twice.

## Expected Approach

Use a hash map to store previously visited values and their indices.

For every element:
1. Calculate its complement: `target - nums[i]`.
2. Check whether the complement already exists in the hash map.
3. If it exists, return the stored index and current index.
4. Otherwise, store the current value and its index.

## Complexity

- Time: O(n) average
- Auxiliary Space: O(n)
