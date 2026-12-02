
# Notes — Longest Subarray with Sum K

## Core Concept

Prefix Sum + Hash Map

Prefix sums allow us to calculate the sum of a subarray using the difference between two cumulative sums.

## Prefix Sum

Define:

prefixSum[i] = nums[0] + nums[1] + ... + nums[i]

The sum of a subarray from index j + 1 to i is:

prefixSum[i] - prefixSum[j]

For this sum to equal K:

prefixSum[j] = prefixSum[i] - K

Therefore, we search for the required previous prefix sum.

## Intuition

1. Traverse the array while maintaining a running prefix sum.
2. Calculate `prefixSum - k`.
3. Search for that value in the hash map.
4. If found, calculate the subarray length.
5. Store the earliest occurrence of the current prefix sum.

## Dry Run

Input:
nums = [10, 5, 2, 7, 1, 9]
k = 15

| Index | Value | Prefix Sum | Required | Max Length |
|---|---:|---:|---:|---:|
| 0 | 10 | 10 | -5 | 0 |
| 1 | 5 | 15 | 0 | 2 |
| 2 | 2 | 17 | 2 | 2 |
| 3 | 7 | 24 | 9 | 2 |
| 4 | 1 | 25 | 10 | 4 |
| 5 | 9 | 34 | 19 | 4 |

Result: 4

Longest subarray: [5, 2, 7, 1]

## Why Store the Earliest Index?

We want the longest possible subarray.

For a given prefix sum, its earliest occurrence provides the greatest possible distance to a future matching prefix sum.

Therefore, never overwrite an existing index.

## Complexity Analysis

- Time: O(n) average
  - One traversal.
  - Average O(1) hash map operations.
- Auxiliary Space: O(n)
  - The map can store up to n prefix sums.

## Edge Cases

- No valid subarray.
- Entire array sums to K.
- Negative numbers.
- Zero values.
- Repeated prefix sums.
- K = 0.
- Long subarrays beginning at index 0.

## Common Mistakes

- Storing the latest index instead of the earliest.
- Forgetting to handle a prefix sum equal to K.
- Using a sliding window when negative numbers are allowed.
- Overwriting an existing prefix sum index.
- Using an insufficient integer type for prefix sums.

## Alternative Approach

Brute Force:
- Generate all contiguous subarrays.
- Calculate their sums.
- Track the longest valid length.

Time: O(n²) with running prefix accumulation.

## Key Takeaway

The difference between two prefix sums gives the sum of the subarray between them.

Hash maps let us find the required earlier prefix sum efficiently.

## Revision Status

- [ ] Understand prefix sums.
- [ ] Derive prefixSum - K independently.
- [ ] Understand why earliest occurrence matters.
- [ ] Implement independently.
- [ ] Explain time and space complexity.
- [ ] Test negative numbers and repeated prefix sums.
