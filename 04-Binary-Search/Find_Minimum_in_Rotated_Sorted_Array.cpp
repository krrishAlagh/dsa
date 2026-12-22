#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

// LeetCode 153: Find Minimum in Rotated Sorted Array
// Approach: Modified Binary Search
// Time Complexity: O(log n)
// Auxiliary Space Complexity: O(1)
// Assumption: Non-empty array with distinct elements.

class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int s = 0;
        int e = n - 1;
        int mini = INT_MAX;

        while (s <= e) {
            int mid = s + (e - s) / 2;

            mini = min(mini, nums[mid]);

            // If the left half is sorted
            if (nums[s] <= nums[mid]) {
                mini = min(mini, nums[s]);
                s = mid + 1;
            }

            // Otherwise, the right half is sorted
            else {
                mini = min(mini, nums[mid + 1]);
                e = mid - 1;
            }
        }

        return mini;
    }
};

int main() {
    vector<int> nums = {4, 5, 6, 7, 0, 1, 2};

    Solution obj;

    cout << "Minimum element: " << obj.findMin(nums) << endl;

    return 0;
}
