#include "../common.h"

// LC 69 - Sqrt(x)
// Approach: Binary Search
// Time Complexity: O(log x)
// Space Complexity: O(1)

class Solution {
public:
    int mySqrt(int x) {
        int s = 1;
        int e = x;

        while (s <= e) {
            long long mid = s + (e - s) / 2;

            if (mid * mid > x) {
                e = mid - 1;
            } else if (mid * mid < x) {
                s = mid + 1;
            } else {
                return mid;
            }
        }

        return e;
    }
};
