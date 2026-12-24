#include "../common.h"

// GFG - Find K Rotation
// Time Complexity: O(log n)
// Space Complexity: O(1)

class Solution {
public:
    int findKRotation(vector<int>& nums) {
        int n = nums.size();
        int s = 0;
        int e = n - 1;
        int mini = INT_MAX;
        int idx = -1;

        while (s <= e) {
            int mid = s + (e - s) / 2;

            if (nums[mid] < mini) {
                mini = nums[mid];
                idx = mid;
            }

            if (nums[s] <= nums[mid]) {
                if (nums[s] < mini) {
                    mini = nums[s];
                    idx = s;
                }
                s = mid + 1;
            } else {
                if (nums[mid + 1] < mini) {
                    mini = nums[mid + 1];
                    idx = mid + 1;
                }
                e = mid - 1;
            }
        }

        return idx;
    }
};
