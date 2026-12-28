
#include "../common.h"

// Problem: Row with Max 1s
// Approach: Staircase traversal from the top-right corner.
// Time Complexity: O(n + m)
// Space Complexity: O(1)

class Solution {
public:
    int rowWithMax1s(vector<vector<int>>& arr) {
        int n = arr.size();
        int m = arr[0].size();

        int ans = -1;
        int i = 0;
        int j = m - 1;

        while (i < n && j >= 0) {
            if (arr[i][j] == 1) {
                j--;
                ans = i;
            } else {
                i++;
            }
        }

        return ans;
    }
};
