#include "../common.h"

// GFG - Nth Root of M
// Approach: Binary Search on Answers
// Time Complexity: O(n * log m)
// Space Complexity: O(1)

class Solution {
public:
    long long f(int n, int num) {
        long long ans = num;

        for (int i = 1; i < n; i++) {
            ans *= num;
        }

        return ans;
    }

    int nthRoot(int n, int m) {
        if (m == 0) return 0;

        int s = 1;
        int e = m;

        while (s <= e) {
            int mid = s + (e - s) / 2;

            if (f(n, mid) > m) {
                e = mid - 1;
            } else if (f(n, mid) < m) {
                s = mid + 1;
            } else {
                return mid;
            }
        }

        return -1;
    }
};
