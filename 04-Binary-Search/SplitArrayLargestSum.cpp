#include "../common.h"

// Problem: Split Array Largest Sum
// Link: https://leetcode.com/problems/split-array-largest-sum/
// Approach: Binary Search on Answers + Greedy
// Time Complexity: O(n * log(S - M + 2))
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

    int splitArray(vector<int>& nums, int k) {
        long long s = INT_MIN;
        long long e = 0;

        for (int val : nums) {
            s = max(s, 1LL * val);
            e += val;
        }

        while (s <= e) {
            long long mid = s + (e - s) / 2;

            if (f(nums, mid) > k) {
                s = mid + 1;
            } else {
                e = mid - 1;
            }
        }

        return s;
    }
};
