
#include "../common.h"

// Problem: Search a 2D Matrix
// Approach: Binary search using virtual 1D indexing.
// Time Complexity: O(log(n * m))
// Space Complexity: O(1)

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& mat, int target) {
        int n = mat.size();
        int m = mat[0].size();

        long long s = 0;
        long long e = 1LL * m * n - 1;

        while (s <= e) {
            long long mid = s + (e - s) / 2;

            int i = mid / m;
            int j = mid % m;

            if (mat[i][j] == target) {
                return true;
            } else if (mat[i][j] > target) {
                e = mid - 1;
            } else {
                s = mid + 1;
            }
        }

        return false;
    }
};
