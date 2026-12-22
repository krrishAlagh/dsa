#include <iostream>
#include <vector>
using namespace std;

// LeetCode 34: Find First and Last Position
// of Element in Sorted Array
// Approach: Binary Search (Lower and Upper Bound)
// Time Complexity: O(log n)
// Auxiliary Space Complexity: O(1)

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int x) {
        int n = nums.size();

        if (n == 0) return {-1, -1};

        int s = 0;
        int e = n - 1;
        int l = -1;

        // Find the first occurrence
        while (s <= e) {
            int mid = s + (e - s) / 2;

            if (nums[mid] >= x) {
                e = mid - 1;
            } else {
                s = mid + 1;
            }
        }

        l = s;

        s = 0;
        e = n - 1;
        int h = -1;

        // Find the last occurrence
        while (s <= e) {
            int mid = s + (e - s) / 2;

            if (nums[mid] <= x) {
                s = mid + 1;
            } else {
                e = mid - 1;
            }
        }

        h = e;

        // Validate boundaries and target existence
        if (l >= n || nums[l] != x) l = -1;
        if (h < 0 || nums[h] != x) h = -1;

        return {l, h};
    }
};

int main() {
    vector<int> nums = {5, 7, 7, 8, 8, 10};
    int x = 8;

    Solution obj;
    vector<int> ans = obj.searchRange(nums, x);

    cout << "First occurrence: " << ans[0] << endl;
    cout << "Last occurrence: " << ans[1] << endl;

    return 0;
}
