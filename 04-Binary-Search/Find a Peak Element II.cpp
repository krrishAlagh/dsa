#include "../common.h"

// Problem: https://leetcode.com/problems/find-a-peak-element-ii/
// Approach: Binary search on columns and find the maximum
// element in each middle column.
// Time Complexity: O(n * log m)
// Space Complexity: O(1)

class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        int s = 0;
        int e = m - 1;

        while (s <= e) {
            int mid = s + (e - s) / 2;
            int j = 0;
            int maxi = mat[0][mid];

            for (int i = 1; i < n; i++) {
                if (mat[i][mid] > maxi) {
                    maxi = mat[i][mid];
                    j = i;
                }
            }

            int l = -1;
            int r = -1;

            if (mid > 0) l = mat[j][mid - 1];
            if (mid < m - 1) r = mat[j][mid + 1];

            if (mat[j][mid] > l && mat[j][mid] > r) {
                return {j, mid};
            } else if (mat[j][mid] < l) {
                e = mid - 1;
            } else {
                s = mid + 1;
            }
        }

        return {-1, -1};
    }
};
