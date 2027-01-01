# Data Structures & Algorithms

A collection of Data Structures and Algorithms implementations in C++17, organized by topic and based on Striver's A2Z DSA Sheet.

The repository contains solutions to problems from LeetCode and GeeksforGeeks, covering fundamental data structures, algorithmic techniques, and advanced problem-solving concepts.

## Repository Structure

| Foundations   | Data Structures & Techniques    | Advanced Topics     |
| ------------- | ------------------------------- | ------------------- |
| [Basics](01-Basics/)        | [Recursion and Backtracking](07-Recursion-and-Backtracking/)      | [Binary Trees](13-Binary-Trees/)        |
| [Sorting](02-Sorting/)       | [Bit Manipulation](08-Bit-Manipulation/)                | [Binary Search Trees](14-Binary-Search-Trees/) |
| [Arrays](03-Arrays/)        | [Stacks and Queues](09-Stacks-and-Queues/)               | [Graphs](15-Graphs/)              |
| [Binary Search](04-Binary-Search/) | [Sliding Window and Two Pointers](10-Sliding-Window-and-Two-Pointers/) | [Dynamic Programming](16-Dynamic-Programming/) |
| [Strings](05-Strings/)       | [Heaps](11-Heaps/)                           | [Tries](17-Tries/)               |
| [Linked Lists](06-Linked-Lists/)  | [Greedy Algorithms](12-Greedy-Algorithms/)               | [Advanced Strings](18-Advanced-Strings/)    |

## Implementation

Solutions are maintained in individual C++ source files within their respective topic directories.

Where applicable, each implementation includes:

- Original problem reference
- Algorithmic approach
- Time and space complexity

A shared [`common.h`](common.h) header provides standard library dependencies.

To check a solution without `main()` from the repository root, run `clang++ -std=c++17 -fsyntax-only 04-Binary-Search/binarySearch.cpp`.

## Resources

- [Striver's A2Z DSA Sheet](https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/)
- [LeetCode](https://leetcode.com/)
- [GeeksforGeeks](https://www.geeksforgeeks.org/)

Maintained by [Krrish Alagh](https://github.com/krrishAlagh).
