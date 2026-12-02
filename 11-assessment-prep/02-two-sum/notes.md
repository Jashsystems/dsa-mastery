
# Notes — Two Sum

## Core Concept

Hash Map + Complement Lookup

Instead of checking every possible pair, store previously visited elements and search for the complement.

## Intuition

For every number:

complement = target - current_number

If the complement has already appeared, we have found the required pair.

Otherwise, store the current number and its index.

## Dry Run

Input:
nums = [2, 7, 11, 15]
target = 9

| i | nums[i] | Complement | Hash Map Before | Action |
|---|---|---|---|---|
| 0 | 2 | 7 | {} | Store 2 → 0 |
| 1 | 7 | 2 | {2 → 0} | Found 2 |

Result: `[0, 1]`

## Complexity Analysis

- Time: O(n) average
  - Each element is processed once.
  - Hash map lookup and insertion are O(1) average.
- Auxiliary Space: O(n)
  - In the worst case, the map stores n elements.

## Edge Cases

- Duplicate values: `[3, 3]`, target = 6.
- Negative numbers.
- Zero values.
- Complement found at the first possible lookup.
- Complement not found (if the problem's guarantee is removed).

## Common Mistakes

- Returning values instead of indices.
- Checking the current element against itself.
- Inserting the current element before checking its complement.
- Forgetting duplicate values can form the answer.

## Alternative Approach

Brute Force:
- Check every possible pair.
- Time: O(n²).
- Auxiliary Space: O(1).

The hash map approach improves average time complexity to O(n).

## Key Takeaway

Hash maps allow us to trade additional memory for faster lookups.

## Revision Status

- [ ] Understand complement lookup.
- [ ] Implement independently.
- [ ] Explain why lookup happens before insertion.
- [ ] Explain time and space complexity.
- [ ] Solve without looking at the reference.
