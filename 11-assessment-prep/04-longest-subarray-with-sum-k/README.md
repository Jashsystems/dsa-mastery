
# Longest Subarray with Sum K

## Problem Statement

Given an integer array `nums` and an integer `k`, find the length of the longest contiguous subarray whose sum equals `k`.

Return 0 if no such subarray exists.

## Examples

**Example 1**
- Input: `nums = [10, 5, 2, 7, 1, 9]`, `k = 15`
- Output: `4`
- Explanation: The subarray `[5, 2, 7, 1]` has sum 15 and length 4.

**Example 2**
- Input: `nums = [-1, 2, 3]`, `k = 5`
- Output: `2`
- Explanation: The subarray `[2, 3]` has sum 5.

**Example 3**
- Input: `nums = [1, 2, 3]`, `k = 7`
- Output: `0`
- Explanation: No subarray has sum 7.

**Example 4**
- Input: `nums = [1, -1, 5, -2, 3]`, `k = 3`
- Output: `4`
- Explanation: The subarray `[1, -1, 5, -2]` has sum 3.

## Constraints

- 1 <= nums.size() <= 10^5
- -10^4 <= nums[i] <= 10^4
- -10^9 <= k <= 10^9
- Elements may be positive, negative, or zero.
- The subarray must be contiguous.

## Expected Approach

Use Prefix Sum + Hash Map.

Maintain:
- A running prefix sum.
- A hash map storing the earliest index at which each prefix sum occurred.
- The maximum valid subarray length.

For every index:
1. Update the running prefix sum.
2. Check whether `prefixSum - k` exists.
3. If it exists, calculate the subarray length.
4. Store the current prefix sum only if it has not appeared before.

## Complexity

- Time: O(n) average
- Auxiliary Space: O(n)
