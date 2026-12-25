#include "../common.h"

// LeetCode 1011 - Capacity To Ship Packages Within D Days
// https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/
//
// Approach: Binary Search on Answers + Greedy
// Calculate the days required for a given ship capacity
// while preserving package order. Binary search for the
// minimum capacity that satisfies the given day limit.
//
// Time Complexity: O(n * log S), S = total package weight
// Space Complexity: O(1)

class Solution {
public:
    long long f(vector<int>& nums, long long t) {
        long long d = 1;
        long long sum = 0;

        for (int val : nums) {
            if ((sum += val) > t) {
                sum = val;
                d++;
            }
        }

        return d;
    }

    int shipWithinDays(vector<int>& nums, int days) {
        long long s = 1;
        long long e = 0;

        for (int val : nums) {
            s = max(s, 1LL * val);
            e += val;
        }

        while (s <= e) {
            long long mid = s + (e - s) / 2;

            if (f(nums, mid) > days) {
                s = mid + 1;
            } else {
                e = mid - 1;
            }
        }

        return s;
    }
};
