#include "../common.h"

// Problem: https://leetcode.com/problems/subsets/
// Approach: Take/Not Take Recursion with Backtracking
// Time Complexity: O(n * 2^n)
// Auxiliary Space Complexity: O(n)

class Solution {
public:
    void f(vector<int>& nums, int i, vector<int>& temp,
           vector<vector<int>>& ans) {
        if (i == nums.size()) {
            ans.push_back(temp);
            return;
        }

        temp.push_back(nums[i]);
        f(nums, i + 1, temp, ans);

        temp.pop_back();
        f(nums, i + 1, temp, ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;

        f(nums, 0, temp, ans);

        return ans;
    }
};
