#include <iostream>
#include <vector>
using namespace std;

// LeetCode 81: Search in Rotated Sorted Array II
// Approach: Modified Binary Search with Duplicates
// Time Complexity: O(n) worst case
// Auxiliary Space Complexity: O(1)

class Solution {
public:
    bool search(vector<int>& nums, int x) {
        int n = nums.size();
        int s = 0;
        int e = n - 1;

        while (s <= e) {
            int mid = s + (e - s) / 2;

            // Check for an exact match
            if (nums[mid] == x) {
                return true;
            }

            // Handle ambiguity caused by duplicates
            else if (nums[s] == nums[mid] &&
                     nums[mid] == nums[e]) {
                s++;
                e--;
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

        return false;
    }
};

int main() {
    vector<int> nums = {2, 5, 6, 0, 0, 1, 2};
    int x = 0;

    Solution obj;

    cout << boolalpha;
    cout << "Target found: " << obj.search(nums, x) << endl;

    return 0;
}
