
#include "../common.h"

// Problem: Search a 2D Matrix II
// Approach: Staircase search from the top-right corner.
// Time Complexity: O(n + m)
// Space Complexity: O(1)

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {
        int n = arr.size();
        int m = arr[0].size();

        int i = 0;
        int j = m - 1;

        while (i < n && j >= 0) {
            if (arr[i][j] > target) {
                j--;
            } else if (arr[i][j] < target) {
                i++;
            } else {
                return true;
            }
        }

        return false;
    }
};
