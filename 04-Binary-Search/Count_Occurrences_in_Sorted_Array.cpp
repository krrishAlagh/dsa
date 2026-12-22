#include <iostream>
#include <vector>
using namespace std;

// GFG: Number of Occurrences
// Approach: Binary Search (Lower and Upper Bound)
// Time Complexity: O(log n)
// Auxiliary Space Complexity: O(1)

class Solution {
public:
    int countFreq(vector<int>& nums, int x) {
        int n = nums.size();

        if (n == 0)
            return 0;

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
        s = 0, e = n - 1;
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
        if (l >= n || nums[l] != x)
            l = -1;

        if (h < 0 || nums[h] != x)
            h = -1;

        if (l == -1) {
            return 0;
        }

        // Calculate frequency
        return h - l + 1;
    }
};

int main() {
    vector<int> nums = {1, 2, 2, 2, 3, 4};
    int x = 2;

    Solution obj;

    cout << "Frequency: " << obj.countFreq(nums, x) << endl;

    return 0;
}
