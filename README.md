# Data Structures & Algorithms

[Krrish Alagh](https://github.com/krrishAlagh) | C++17

I organize my LeetCode and GeeksforGeeks solutions around [Striver’s A2Z DSA Sheet](https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/). The examples below show how input constraints shape my choice of algorithm and its time and space costs.

## Algorithm design

| Problem | Reasoning | Time | Extra space |
| :--- | :--- | :--- | :--- |
| [Longest Consecutive Sequence](03-Arrays/longestConsecutive.cpp) | Start a run only when its predecessor is absent. Each distinct value belongs to one run. | O(n) expected | O(n) |
| [Count Subarrays with XOR K](03-Arrays/subarrayXor.cpp) | For a running XOR of `p`, every earlier prefix equal to `p ^ k` gives a matching subarray. Count matches before storing the current prefix. | O(n) expected | O(n) |
| [Koko Eating Bananas](04-Binary-Search/KokoEatingBananas.cpp) | A higher speed never increases the hours required. Binary search finds the lowest speed that meets the deadline. | O(n log(M + 1)) | O(1) |

Here, `n` is the input length and `M` is the largest pile size. Expected times assume average constant-time hash operations.

## Choosing the search boundary

Two problems use the same technique, binary search with a greedy feasibility check, but the direction of the search changes.

| Problem | Feasibility test | Target |
| :--- | :--- | :--- |
| [Split Array Largest Sum](04-Binary-Search/SplitArrayLargestSum.cpp) | Can the array fit into at most `k` contiguous groups under a sum limit? | Smallest feasible limit |
| [Aggressive Cows](04-Binary-Search/AggressiveCows.cpp) | Can at least `k` cows be placed with a given minimum separation? | Largest feasible distance |

For **Split Array Largest Sum**, take `[7, 2, 5, 10, 8]` and `k = 2`. A limit of 17 forces three groups because `10 + 8` exceeds the limit. At 18, the split `[7, 2, 5] | [10, 8]` works. Every larger limit also works, so 18 is the minimum.

For **Aggressive Cows**, a placement that works at a given distance also works at every smaller distance. After a successful placement, the search moves toward larger distances.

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

**Run a standalone example**

```sh
git clone https://github.com/krrishAlagh/dsa.git
cd dsa
mkdir -p build
clang++ -std=c++17 03-Arrays/3sum.cpp -o build/3sum
./build/3sum
```

**Check a judge submission without `main()`**

```sh
clang++ -std=c++17 -fsyntax-only 04-Binary-Search/binarySearch.cpp
```

## Resources

[Striver’s A2Z DSA Sheet](https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/) · [LeetCode](https://leetcode.com/) · [GeeksforGeeks](https://www.geeksforgeeks.org/)
