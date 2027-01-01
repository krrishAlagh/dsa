#include "../common.h"

// Problem: Generate Binary Strings Without Consecutive 1s
// Link: https://www.geeksforgeeks.org/problems/generate-all-binary-strings/1
// Approach: Recursion with previous character tracking
// Time Complexity: O(n * 1.618^n)
// Auxiliary Space Complexity: O(n^2)

class Solution {
public:
    void f(int n, int i, string temp, char prev,
           vector<string>& ans) {
        if (i == n) {
            ans.push_back(temp);
            return;
        }

        f(n, i+1, temp+"0", '0', ans);

        if (prev != '1') {
            f(n, i+1, temp+"1", '1', ans);
        }
    }

    vector<string> binstr(int n) {
        vector<string> ans;
        string temp;

        f(n, 0, temp, '$', ans);

        return ans;
    }
};
