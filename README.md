# Striver’s A2Z DSA · C++17

December 2026 revision · **9 locally tested questions** · [Revision list](REVISION.md)

Counts reflect local checks. Online judge results are unverified.

## Arrays · 6

| Problem | Platform | Source |
| --- | --- | --- |
| [Intersection of Two Sorted Arrays](https://www.geeksforgeeks.org/problems/intersection-of-two-sorted-array-1587115620/1) | GFG | [intersection.cpp](arrays/intersection.cpp) |
| [Two Sum](https://leetcode.com/problems/two-sum/) | LeetCode 1 | [twoSum.cpp](arrays/twoSum.cpp) |
| [4Sum](https://leetcode.com/problems/4sum/) | LeetCode 18 | [4sum.cpp](arrays/4sum.cpp) |
| [Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) | LeetCode 128 | [longestConsecutive.cpp](arrays/longestConsecutive.cpp) |
| [Longest Subarray with Sum K](https://www.naukri.com/code360/problems/longest-subarray-with-sum-k_6682399) | Code360 · positive only | [subarrwithsumk.cpp](arrays/subarrwithsumk.cpp) |
| [Count Subarrays with Given XOR K](https://www.geeksforgeeks.org/problems/count-subarray-with-given-xor/1) | GFG | [subarrayXor.cpp](arrays/subarrayXor.cpp) |

## Binary search · 3

| Problem | Platform | Source |
| --- | --- | --- |
| [Binary Search](https://leetcode.com/problems/binary-search/) | LeetCode 704 | [binarySearch.cpp](binary-search/binarySearch.cpp) |
| [Lower Bound](https://www.geeksforgeeks.org/problems/implement-lower-bound/1) | GFG | [lowerBound.cpp](binary-search/lowerBound.cpp) |
| [Upper Bound](https://www.geeksforgeeks.org/problems/implement-upper-bound/1) | GFG | [upperBound.cpp](binary-search/upperBound.cpp) |

## Check locally

Use Apple Clang with C++17. Judge snippets expose a Solution class. The positive-sum program includes nine runnable examples.

```sh
mkdir -p build
for f in arrays/*.cpp binary-search/*.cpp; do clang++ -std=c++17 -fsyntax-only "$f" || exit 1; done
clang++ -std=c++17 arrays/subarrwithsumk.cpp -o build/window && build/window
```
