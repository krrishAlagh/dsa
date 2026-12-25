#include "../common.h"

// LeetCode 1539 - Kth Missing Positive Number
// https://leetcode.com/problems/kth-missing-positive-number/
//
// Approach: Binary Search
// Calculate the number of missing positive integers
// before each element using nums[mid] - mid - 1.
// Find the first index where the missing count is
// at least k and return s + k.
//
// Time Complexity: O(log n)
// Space Complexity: O(1)

class Solution {
public:
    int findKthPositive(vector<int>& nums, int k) {
        int s = 0;
        int e = nums.size() - 1;

        while (s <= e) {
            int mid = s + (e - s) / 2;

            if (nums[mid] - mid - 1 < k) {
                s = mid + 1;
            } else {
                e = mid - 1;
            }
        }

        return s + k;
    }
};
