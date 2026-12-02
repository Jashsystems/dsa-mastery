
# Notes — Find Maximum Element in an Array

## Core Concept

Array Traversal

Visit every element and maintain the largest value encountered so far.

## Intuition

1. Assume the first element is the maximum.
2. Start traversing from the second element.
3. Compare each element with the current maximum.
4. If the current element is larger, update maximum.
5. Return the final maximum.

## Dry Run

Input: `[3, 9, 2, 7, 5]`

| Element | Current Maximum |
|---|---|
| 3 | 3 |
| 9 | 9 |
| 2 | 9 |
| 7 | 9 |
| 5 | 9 |

Result: `9`

## Complexity Analysis

- Time Complexity: O(n)
  - Every element is examined once.
- Auxiliary Space: O(1)
  - Only one variable is used for tracking the maximum.

## Edge Cases

- Single-element array.
- All negative numbers.
- All elements equal.
- Maximum element at the beginning.
- Maximum element at the end.

## Common Mistakes

- Initializing maximum to 0 (fails for all-negative arrays).
- Starting with an incorrect initial index.
- Sorting the array unnecessarily.
- Forgetting that duplicates are valid.

## Key Takeaway

A single traversal is sufficient to find the maximum element.

No sorting or additional data structure is required.

## Revision Status

- [ ] Understand the approach.
- [ ] Implement independently.
- [ ] Explain time and space complexity.
- [ ] Solve without looking at the reference.
