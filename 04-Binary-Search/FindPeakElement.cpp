#include "../common.h"

// Problem: Find Peak Element
// Link: https://leetcode.com/problems/find-peak-element/
//
// Approach: Binary Search
// Identify a peak by comparing the middle element with its
// neighbours. If it is not a peak, search towards the greater
// neighbour, where a peak is guaranteed to exist.
//
// Time Complexity: O(log n)
// Space Complexity: O(1)

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 0;

        int s = 0;
        int e = n - 1;

        while (s <= e) {
            long long mid = s + (e - s) / 2;
            long long c = nums[mid];
            long long l = INT_MIN;
            long long r = INT_MIN;

            if (mid > 0)
                l = nums[mid - 1];

            if (mid < n - 1)
                r = nums[mid + 1];

            if (c > l && c > r) {
                return mid;
            } else if (l > c) {
                e = mid - 1;
            } else {
                s = mid + 1;
            }
        }

        return -1;
    }
};
