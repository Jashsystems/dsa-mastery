
# Notes — Product of Array Except Self

## Core Concept

Prefix Products + Suffix Products

Calculate the product of all elements before an index and multiply it by the product of all elements after that index.

## Intuition

For every index i:

answer[i] = prefix[i] * suffix[i]

Where:

- prefix[i] = product of all elements before i.
- suffix[i] = product of all elements after i.

Instead of creating two additional arrays, use the output array to store prefix products and a variable to maintain the suffix product.

## Dry Run

Input: [1, 2, 3, 4]

### First Pass — Prefix Products

| Index | Element | Prefix Before Index | Answer |
|---|---:|---:|---:|
| 0 | 1 | 1 | 1 |
| 1 | 2 | 1 | 1 |
| 2 | 3 | 2 | 2 |
| 3 | 4 | 6 | 6 |

Answer after first pass: [1, 1, 2, 6]

### Second Pass — Suffix Products

| Index | Element | Suffix After Index | Final Answer |
|---|---:|---:|---:|
| 3 | 4 | 1 | 6 |
| 2 | 3 | 4 | 8 |
| 1 | 2 | 12 | 12 |
| 0 | 1 | 24 | 24 |

Final result: [24, 12, 8, 6]

## Complexity Analysis

- Time: O(n)
  - One left-to-right traversal.
  - One right-to-left traversal.
- Auxiliary Space: O(1), excluding the output array.
  - Only prefix and suffix variables are maintained.
  - The output array is not counted as auxiliary space.

## Edge Cases

- Array containing one zero.
- Array containing multiple zeros.
- Negative numbers.
- All positive numbers.
- Array containing ones.
- Products involving large values.

## Common Mistakes

- Using division despite the restriction.
- Including the current element in its own product.
- Incorrect initialization of prefix or suffix to zero.
- Traversing the suffix pass in the wrong direction.
- Forgetting to update the running product after assigning the answer.

## Alternative Approach

Use two separate arrays:
- One for prefix products.
- One for suffix products.

Time: O(n)
Auxiliary Space: O(n), excluding the output array.

The optimized approach reuses the output array and reduces auxiliary space to O(1).

## Key Takeaway

Prefix and suffix products allow us to calculate the product excluding the current element without division.

## Revision Status

- [ ] Understand prefix products.
- [ ] Understand suffix products.
- [ ] Implement both traversals independently.
- [ ] Handle arrays containing zeros.
- [ ] Explain O(1) auxiliary space.
- [ ] Solve without looking at the reference.
