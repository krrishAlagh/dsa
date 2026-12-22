#include <iostream>
#include <vector>
using namespace std;

// LeetCode 33: Search in Rotated Sorted Array
// Approach: Modified Binary Search
// Time Complexity: O(log n)
// Auxiliary Space Complexity: O(1)
// Assumption: Array contains distinct elements.

class Solution {
public:
    int search(vector<int>& nums, int x) {
        int n = nums.size();
        int s = 0;
        int e = n - 1;

        while (s <= e) {
            int mid = s + (e - s) / 2;

            // Check for an exact match
            if (nums[mid] == x) {
                return mid;
            }

            // Check if the left half is sorted
            else if (nums[s] <= nums[mid]) {
                if (x >= nums[s] && x < nums[mid]) {
                    e = mid - 1;
                } else {
                    s = mid + 1;
                }
            }

            // Otherwise, the right half is sorted
            else {
                if (mid < n - 1 && x >= nums[mid + 1]
                    && x <= nums[e]) {
                    s = mid + 1;
                } else {
                    e = mid - 1;
                }
            }
        }

        return -1;
    }
};

int main() {
    vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
    int x = 0;

    Solution obj;

    cout << "Target index: " << obj.search(nums, x) << endl;

    return 0;
}
