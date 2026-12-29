#include "../common.h"

// Problem: https://www.geeksforgeeks.org/problems/median-in-a-row-wise-sorted-matrix1527/1
// Approach: Binary search on answers with row-wise upper bound.
// Time Complexity: O(n * log(m) * log(range))
// Space Complexity: O(1)

class Solution {
public:
    int median(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        int s = INT_MAX;
        int e = INT_MIN;

        for (int i = 0; i < n; i++) {
            s = min(mat[i][0], s);
            e = max(mat[i][m - 1], e);
        }

        while (s <= e) {
            int mid = s + (e - s) / 2;
            int res = 0;

            for (int i = 0; i < n; i++) {
                int l = 0;
                int r = m - 1;

                while (l <= r) {
                    int mi = l + (r - l) / 2;

                    if (mat[i][mi] > mid) {
                        r = mi - 1;
                    } else {
                        l = mi + 1;
                    }
                }

                res += l;
            }

            if (res > (m * n) / 2) {
                e = mid - 1;
            } else {
                s = mid + 1;
            }
        }

        return s;
    }
};
