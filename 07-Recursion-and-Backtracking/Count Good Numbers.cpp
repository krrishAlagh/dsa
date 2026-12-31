#include "../common.h"

// Problem: Count Good Numbers
// Link: https://leetcode.com/problems/count-good-numbers/

// Approach: Mathematical counting + Binary Exponentiation
// Even indices have 5 choices and odd indices have 4 choices.

// Time Complexity: O(log n)
// Space Complexity: O(log n)

class Solution {
public:
    const long long MOD = 1000000007LL;

    long long f(long long x, long long n) {
        if (n == 0) return 1;
        if (n == 1) return x;

        if (n % 2 == 0) {
            return f((x * x) % MOD, n / 2);
        } else {
            return (x * f(x, n - 1)) % MOD;
        }
    }

    int countGoodNumbers(long long n) {
        long long e = n / 2;
        long long o = n / 2;

        if (n % 2 == 1) e++;

        return (f(5, e) * f(4, o)) % MOD;
    }
};
