#include "../common.h"

// Problem: Combination Sum
// Link: https://leetcode.com/problems/combination-sum/
// Approach: Take / Not Take Recursion with Backtracking
// Time Complexity: O(2^(n + T/m) * T/m) - upper bound
// Auxiliary Space Complexity: O(n + T/m)
// T = target, m = minimum candidate

class Solution {
public:
    void f(int i, vector<int>& candidates, int target,
           vector<int>& temp, vector<vector<int>>& ans) {

        if (target == 0) {
            ans.push_back(temp);
            return;
        }

        if (i == candidates.size() || target < 0) {
            return;
        }

        temp.push_back(candidates[i]);

        f(i, candidates, target - candidates[i], temp, ans);

        temp.pop_back();

        f(i + 1, candidates, target, temp, ans);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates,
                                       int target) {
        vector<vector<int>> ans;
        vector<int> temp;

        f(0, candidates, target, temp, ans);

        return ans;
    }
};
