#include "../common.h"

// LC 540 - Single Element in a Sorted Array
// Approach: Binary Search using pair parity
// Time Complexity: O(log n)
// Space Complexity: O(1)

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();

        if (n == 1) return nums[0];

        int s = 0;
        int e = n - 1;

        while (s <= e) {
            int mid = s + (e - s) / 2;

            if (mid == 0) {
                if (nums[mid] == nums[mid + 1]) {
                    s = mid + 2;
                } else {
                    return nums[mid];
                }
            } else if (mid == n - 1) {
                if (nums[mid] == nums[mid - 1]) {
                    e = mid - 2;
                } else {
                    return nums[mid];
                }
            } else if (nums[mid] == nums[mid - 1]) {
                if ((mid - s - 1) % 2 == 1) {
                    e = mid - 2;
                } else {
                    s = mid + 1;
                }
            } else if (nums[mid] == nums[mid + 1]) {
                if ((mid - s) % 2 == 1) {
                    e = mid - 1;
                } else {
                    s = mid + 2;
                }
            } else {
                return nums[mid];
            }
        }

        return -1;
    }
};
