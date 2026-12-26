# Data Structures & Algorithms

**C++17 Algorithm Repository** · [Krrish Alagh](https://github.com/krrishAlagh)

This project brings together my C++ implementations of problems from LeetCode and GeeksforGeeks. It follows Striver’s A2Z DSA Sheet, with a separate source file for each problem and a shared [standard library header](common.h).

I built this collection to compare algorithmic approaches and test the assumptions behind them. The [3Sum implementation](03-Arrays/3sum.cpp), for example, keeps both exhaustive enumeration and a hash-based search in the same file so they can be compared on identical inputs.

[Explore the code](#project-guide) · [Build and test](#build-and-test) · [Browse all topics](#topic-index)

## Project guide

| Area | Design question | Implementations |
| :--- | :--- | :--- |
| Array traversal | When can an element be skipped without losing a valid result? | [Sorted intersection](03-Arrays/intersection.cpp) · [Longest consecutive sequence](03-Arrays/longestConsecutive.cpp) |
| Subarrays | What information from earlier positions is needed to evaluate the current range? | [Sliding window](03-Arrays/subarrwithsumk.cpp) · [Prefix XOR frequencies](03-Arrays/subarrayXor.cpp) |
| Search boundaries | How does the comparison at the midpoint determine which duplicates to include? | [Lower bound](04-Binary-Search/lowerBound.cpp) · [Upper bound](04-Binary-Search/upperBound.cpp) |
| Constrained optimization | Does a successful feasibility check move the search toward a smaller or larger answer? | [Split Array Largest Sum](04-Binary-Search/SplitArrayLargestSum.cpp) · [Aggressive Cows](04-Binary-Search/AggressiveCows.cpp) |

## Build and test

Use Clang or GCC with C++17. Each source file compiles independently. Standalone programs include a `main()` function, while online judge submissions expose a `Solution` class.

### Run the sliding window tests

```sh
git clone https://github.com/krrishAlagh/dsa.git
cd dsa
mkdir -p build
clang++ -std=c++17 03-Arrays/subarrwithsumk.cpp -o build/window
./build/window
```

The program checks the longest contiguous subarray with a target sum for positive inputs. Its test cases include an empty array, a single value, repeated values, and a target with no match. Each line compares the expected length with the computed result.

```text
Test 1 | Expected: 3 | Output: 3 | PASS
```

### Check a judge submission

Use the compiler’s syntax check for files that rely on the judge to supply the entry point.

```sh
clang++ -std=c++17 -fsyntax-only 04-Binary-Search/binarySearch.cpp
```

## Topic index

| Foundations | Data structures and techniques | Trees, graphs and advanced topics |
| :--- | :--- | :--- |
| 01 · [Basics](01-Basics/) | 07 · [Recursion and Backtracking](07-Recursion-and-Backtracking/) | 13 · [Binary Trees](13-Binary-Trees/) |
| 02 · [Sorting](02-Sorting/) | 08 · [Bit Manipulation](08-Bit-Manipulation/) | 14 · [Binary Search Trees](14-Binary-Search-Trees/) |
| 03 · [Arrays](03-Arrays/) | 09 · [Stacks and Queues](09-Stacks-and-Queues/) | 15 · [Graphs](15-Graphs/) |
| 04 · [Binary Search](04-Binary-Search/) | 10 · [Sliding Window and Two Pointers](10-Sliding-Window-and-Two-Pointers/) | 16 · [Dynamic Programming](16-Dynamic-Programming/) |
| 05 · [Strings](05-Strings/) | 11 · [Heaps](11-Heaps/) | 17 · [Tries](17-Tries/) |
| 06 · [Linked Lists](06-Linked-Lists/) | 12 · [Greedy Algorithms](12-Greedy-Algorithms/) | 18 · [Advanced Strings](18-Advanced-Strings/) |

## Resources

[Striver’s A2Z DSA Sheet](https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/) · [LeetCode](https://leetcode.com/) · [GeeksforGeeks](https://www.geeksforgeeks.org/)
