#include "../common.h"

// LeetCode 1482 - Minimum Number of Days to Make m Bouquets
// https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/
//
// Approach: Binary Search on Answers
// Count bouquets formed using k consecutive bloomed flowers
// and find the minimum day on which at least m bouquets
// can be formed.
//
// Time Complexity: O(n * log M), M = maximum bloom day
// Space Complexity: O(1)

class Solution {
public:
    long long f(vector<int>& nums, int k, int t) {
        long long b = 0;
        long long c = 0;

        for (int val : nums) {
            if (val <= t) {
                b++;
            } else {
                b = 0;
            }

            if (b == k) {
                c++;
                b = 0;
            }
        }

        return c;
    }

    int minDays(vector<int>& nums, int m, int k) {
        int n = nums.size();

        if (1LL * m * k > n) return -1;

        int s = 1;
        int e = nums[0];

        for (int val : nums) {
            e = max(e, val);
        }

        while (s <= e) {
            int mid = s + (e - s) / 2;

            if (f(nums, k, mid) < m) {
                s = mid + 1;
            } else {
                e = mid - 1;
            }
        }

        return s;
    }
};
