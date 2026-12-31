#include "../common.h"

// Problem: Reverse a Stack
// Link: https://www.geeksforgeeks.org/problems/reverse-a-stack/1

// Approach: Recursion and bottom insertion
// Time Complexity: O(n^2)
// Auxiliary Space: O(n)

class Solution {
public:
    void f(stack<int>& st, int& y) {
        if (st.empty()) {
            st.push(y);
            return;
        }

        int x = st.top();
        st.pop();

        f(st, y);
        st.push(x);
    }

    void helper(stack<int>& st, int n, int i) {
        if (i == n) {
            return;
        }

        int x = st.top();
        st.pop();

        helper(st, n, i + 1);
        f(st, x);
    }

    void reverseStack(stack<int>& st) {
        int n = st.size();
        helper(st, n, 0);
    }
};
