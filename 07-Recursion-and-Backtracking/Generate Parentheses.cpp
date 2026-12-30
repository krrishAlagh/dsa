#include "../common.h"

// Problem: https://leetcode.com/problems/generate-parentheses/
// Approach: Recursive Backtracking
// Time Complexity: O(n * Cn)
// Auxiliary Space Complexity: O(n^2)
// Cn: nth Catalan number

class Solution {
public:
    void f(int n, int o, int c, vector<string>& ans, string temp) {
        if (o == n && c == n) {
            ans.push_back(temp);
            return;
        }

        if (o < n) {
            f(n, o + 1, c, ans, temp + "(");
        }

        if (c < o) {
            f(n, o, c + 1, ans, temp + ")");
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string temp = "";
        int o = 0, c = 0;

        f(n, o, c, ans, temp);
        return ans;
    }
};
