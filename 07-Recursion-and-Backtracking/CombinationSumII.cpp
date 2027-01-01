#include "../common.h"

// Problem: https://leetcode.com/problems/combination-sum-ii/
// Approach: Take/Not-Take Recursion with Duplicate Skipping
// Time Complexity: O(n * 2^n)
// Auxiliary Space Complexity: O(n)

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
        f(i + 1, candidates, target - candidates[i], temp, ans);
        temp.pop_back();

        while (i + 1 < candidates.size() &&
               candidates[i] == candidates[i + 1]) {
            i++;
        }

        f(i + 1, candidates, target, temp, ans);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> temp;

        f(0, candidates, target, temp, ans);

        return ans;
    }
};
