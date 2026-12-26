# Data Structures & Algorithms

Krrish Alagh | C++17

My C++ solutions to problems from LeetCode and GeeksforGeeks, organized by topic following [Striver’s A2Z DSA Sheet](https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/).

## Browse by technique

| Technique | C++ solutions |
| :--- | :--- |
| Hashing | [Longest Consecutive Sequence](03-Arrays/longestConsecutive.cpp) · [Count Subarrays with Given XOR](03-Arrays/subarrayXor.cpp) |
| Sorting and two pointers | [Two Sum](03-Arrays/twoSum.cpp) · [4Sum](03-Arrays/4sum.cpp) |
| Binary search on sorted arrays | [Lower Bound](04-Binary-Search/lowerBound.cpp) · [Upper Bound](04-Binary-Search/upperBound.cpp) |
| Binary search on the answer | [Koko Eating Bananas](04-Binary-Search/KokoEatingBananas.cpp) · [Aggressive Cows](04-Binary-Search/AggressiveCows.cpp) · [Split Array Largest Sum](04-Binary-Search/SplitArrayLargestSum.cpp) |

## Topic index

| Foundations | Data structures and techniques | Trees, graphs and advanced topics |
| :--- | :--- | :--- |
| 01 · [Basics](01-Basics/) | 07 · [Recursion and Backtracking](07-Recursion-and-Backtracking/) | 13 · [Binary Trees](13-Binary-Trees/) |
| 02 · [Sorting](02-Sorting/) | 08 · [Bit Manipulation](08-Bit-Manipulation/) | 14 · [Binary Search Trees](14-Binary-Search-Trees/) |
| 03 · [Arrays](03-Arrays/) | 09 · [Stacks and Queues](09-Stacks-and-Queues/) | 15 · [Graphs](15-Graphs/) |
| 04 · [Binary Search](04-Binary-Search/) | 10 · [Sliding Window and Two Pointers](10-Sliding-Window-and-Two-Pointers/) | 16 · [Dynamic Programming](16-Dynamic-Programming/) |
| 05 · [Strings](05-Strings/) | 11 · [Heaps](11-Heaps/) | 17 · [Tries](17-Tries/) |
| 06 · [Linked Lists](06-Linked-Lists/) | 12 · [Greedy Algorithms](12-Greedy-Algorithms/) | 18 · [Advanced Strings](18-Advanced-Strings/) |

## Running locally

Use Clang or GCC with C++17. The shared [common.h](common.h) includes standard library headers.

Clone the repository and run a standalone example.

```sh
git clone https://github.com/krrishAlagh/dsa.git
cd dsa
mkdir -p build
clang++ -std=c++17 03-Arrays/3sum.cpp -o build/3sum
./build/3sum
```

Check a judge submission without a `main()` function using the following command.

```sh
clang++ -std=c++17 -fsyntax-only 04-Binary-Search/binarySearch.cpp
```

## Resources

[Striver’s A2Z DSA Sheet](https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/) · [LeetCode](https://leetcode.com/) · [GeeksforGeeks](https://www.geeksforgeeks.org/)

## Author

[Krrish Alagh](https://github.com/krrishAlagh)
