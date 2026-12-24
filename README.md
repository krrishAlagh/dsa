# Data Structures & Algorithms

[Krrish Alagh](https://github.com/krrishAlagh) · C++17

I solve problems from [Striver’s A2Z DSA Sheet](https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/) in C++. I use this collection to compare how small changes in a problem’s constraints affect the algorithm I choose.

**19 problems solved** · [7 in Arrays](03-Arrays/) · [12 in Binary Search](04-Binary-Search/)

<!-- Add // Solved: lc-15 to a tested solution. Reuse the same ID for alternate approaches. -->

## Selected solutions

| Problem | Approach | Time |
| --- | --- | --- |
| [3Sum](03-Arrays/3sum.cpp) | Compare triple enumeration with a hash map for the missing value. A sorted set removes duplicate triplets. | O(n³ log(u + 2)) brute force, O(n² log(u + 2)) expected with hashing, for u unique triplets |
| [Longest Consecutive Sequence](03-Arrays/longestConsecutive.cpp) | Start counting only when the previous integer is absent from the set. | O(n) expected |
| [Longest Subarray with Sum K](03-Arrays/subarrwithsumk.cpp) | Positive values let the window shrink whenever the sum exceeds the target. | O(n) |
| [Single Element in a Sorted Array](04-Binary-Search/SingleElementInSortedArray.cpp) | Use the parity of the paired elements to choose which half to search. | O(log n) |

### How duplicates change binary search

With [distinct values](04-Binary-Search/Search_in_Rotated_Sorted_Array.cpp), each comparison identifies a sorted half and the search takes O(log n). With [duplicates](04-Binary-Search/Search_in_Rotated_Sorted_Array_II.cpp), the left, middle, and right values can all match. Shrinking both ends one step at a time can take O(n).

## Topics

| Foundations | Data structures | Algorithms |
| --- | --- | --- |
| [Basics](01-Basics/) | [Linked Lists](06-Linked-Lists/) | [Recursion and Backtracking](07-Recursion-and-Backtracking/) |
| [Sorting](02-Sorting/) | [Stacks and Queues](09-Stacks-and-Queues/) | [Sliding Window and Two Pointers](10-Sliding-Window-and-Two-Pointers/) |
| [Arrays](03-Arrays/) | [Heaps](11-Heaps/) | [Greedy Algorithms](12-Greedy-Algorithms/) |
| [Binary Search](04-Binary-Search/) | [Binary Trees](13-Binary-Trees/) | [Graphs](15-Graphs/) |
| [Strings](05-Strings/) | [Binary Search Trees](14-Binary-Search-Trees/) | [Dynamic Programming](16-Dynamic-Programming/) |
| [Bit Manipulation](08-Bit-Manipulation/) | [Tries](17-Tries/) | [Advanced Strings](18-Advanced-Strings/) |

## Run locally

From the repository root, compile a file with a `main()` function using Clang on macOS.

```sh
mkdir -p build
clang++ -std=c++17 03-Arrays/3sum.cpp -o build/3sum
./build/3sum
```

For judge submissions that expose a `Solution` class, use `clang++ -std=c++17 -fsyntax-only` followed by the file path to check compilation. The shared [common.h](common.h) uses standard C++ headers.

[LeetCode](https://leetcode.com/) · [GeeksforGeeks](https://www.geeksforgeeks.org/)
