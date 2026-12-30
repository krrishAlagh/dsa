#include "../common.h"

// Problem: https://leetcode.com/problems/powx-n/
// Approach: Recursive Binary Exponentiation
// Time Complexity: O(log |n|)
// Space Complexity: O(log |n|)

class Solution {
public:
    long double f(double x, long long n) {
        if (n == 0) return 1;
        if (n == 1) return x;

        if (n % 2 == 0)
            return f(x * x, n / 2);

        return x * f(x, n - 1);
    }

    double myPow(double x, int n) {
        long long m = n;

        if (m < 0)
            return 1 / f(x, -m);

        return f(x, m);
    }
};
