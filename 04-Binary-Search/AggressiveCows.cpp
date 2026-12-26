#include "../common.h"

// Problem: Aggressive Cows
// Link: https://www.geeksforgeeks.org/problems/aggressive-cows/1
// Approach: Binary Search on Answers + Greedy
// Time Complexity: O(n * log(n) + n * log(D + 1))
// Auxiliary Space Complexity: O(log n) due to sorting
// D = Maximum stall position - Minimum stall position

class Solution {
public:
    long long f(vector<int>& nums, long long t) {
        int n = nums.size();
        long long d = 1;
        int f = nums[0];

        for (int i = 1; i < n; i++) {
            if (nums[i] - f >= t) {
                d++;
                f = nums[i];
            }
        }

        return d;
    }

    int aggressiveCows(vector<int>& nums, int k) {
        int n = nums.size();

        sort(nums.begin(), nums.end());

        long long s = INT_MAX;
        long long e = nums[n - 1] - nums[0];

        for (int i = 1; i < n; i++) {
            s = min(s, 1LL * nums[i] - nums[i - 1]);
        }

        while (s <= e) {
            long long mid = s + (e - s) / 2;

            if (f(nums, mid) >= k) {
                s = mid + 1;
            } else {
                e = mid - 1;
            }
        }

        return e;
    }
};
