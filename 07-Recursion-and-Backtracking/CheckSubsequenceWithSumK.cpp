#include "../common.h"

// Problem: Check if there exists a subsequence with sum K
// Approach: Take / Not Take Recursion
// Time Complexity: O(2^n)
// Space Complexity: O(n)

class Solution {
public:
    bool f(vector<int>& arr, int k, int i, int sum) {
        if (i == arr.size()) {
            return sum == k;
        }

        return f(arr, k, i + 1, sum + arr[i]) ||
               f(arr, k, i + 1, sum);
    }

    bool checkSubsequenceSum(vector<int>& arr, int k) {
        return f(arr, k, 0, 0);
    }
};
