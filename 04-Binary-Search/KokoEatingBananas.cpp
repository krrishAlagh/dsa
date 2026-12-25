#include "../common.h"

// LeetCode 875 - Koko Eating Bananas
// https://leetcode.com/problems/koko-eating-bananas/
//
// Approach: Binary Search on Answers
// Find the minimum eating speed for which the total
// hours required do not exceed the given threshold.
//
// Time Complexity: O(n * log M), M = maximum pile size
// Space Complexity: O(1)

class Solution {
public:
    long long f(int d, vector<int>& nums) {
        long long sum = 0;

        for (int val : nums) {
            if (val % d == 0) {
                sum += val / d;
            } else {
                sum += (val / d) + 1;
            }
        }

        return sum;
    }

    int minEatingSpeed(vector<int>& nums, int th) {
        int s = 1;
        int e = nums[0];

        for (int val : nums) {
            e = max(e, val);
        }

        while (s <= e) {
            int mid = s + (e - s) / 2;
            long long temp = f(mid, nums);

            if (temp > th) {
                s = mid + 1;
            } else {
                e = mid - 1;
            }
        }

        return s;
    }
};
