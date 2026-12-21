# Revision list

## Attempts to revisit

These five attempts are excluded from the solved count.

| Question | Check on the next attempt |
| --- | --- |
| [Longest Well-Performing Interval](https://leetcode.com/problems/longest-well-performing-interval/) | A positive prefix ending at index i spans i + 1 days. Test a single tiring day. |
| [Leaders in an Array](https://www.geeksforgeeks.org/problems/leaders-in-an-array-1587115620/1) | Inserting every leader at the front takes quadratic time on decreasing input. Check equal values too. |
| [Maximum Product Subarray](https://leetcode.com/problems/maximum-product-subarray/) | Revisit the quadratic scan. Trace sign changes and zeros on [-2, 3, -4, 0]. |
| Longest Subarray with Sum K · signed | Recheck the distance from the earliest matching prefix index. The positive-only window misses [4, 1, -2] for k = 3. |
| [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | Accumulate matching prefix frequencies and check the extra brace. [0, 0] at k = 0 has three matches. |

## Checks for tracked solutions

- [Longest consecutive sequence](03-Arrays/longestConsecutive.cpp) — Scan unique starts so repeated starts do not trigger repeated runs.
- [4Sum](03-Arrays/4sum.cpp) — Promote before adding. Skip duplicates at each pointer.
- [Prefix XOR](03-Arrays/subarrayXor.cpp) — Query before inserting. The judge guarantees a 32-bit count. Recheck the accumulator for unrestricted inputs.
- [Positive window](03-Arrays/subarrwithsumk.cpp) — The running sum must fit in an int. Test a single element above the target.
- [Lower bound](04-Binary-Search/lowerBound.cpp) and [upper bound](04-Binary-Search/upperBound.cpp) — Trace equality on [2, 2, 2] with target 2. Expect 0 and 3.

## Outside this import

No finalized archive entry was counted for these questions.

- **Duplicates and indices** — Union of Two Sorted Arrays, Rearrange Array Elements by Sign (2149), Majority Element II (229), Set Mismatch (645), 3Sum (15). For 3Sum, distinguish the local hash-based version from the earlier two-pointer attempt.
- **Matrices and combinations** — Spiral Matrix (54), Pascal’s Triangle (118, 119 and variants), Rotate Image (48), Set Matrix Zeroes (73).
- **Merge and prefix patterns** — Merge Two Sorted Arrays Without Extra Space, Count Inversions, Reverse Pairs (493), Largest Subarray with Zero Sum. Review bounds and pointer resets. Zero sum is a special case of signed sum K.
