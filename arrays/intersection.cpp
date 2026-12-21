// Intersection of Two Sorted Arrays | GFG
// https://www.geeksforgeeks.org/problems/intersection-of-two-sorted-array-1587115620/1
// Merge sorted inputs and skip repeated matches. O(n+m) time, O(1) extra space excluding output.
#include "../common.h"

class Solution {
public:
    vector<int> intersection(vector<int> &a, vector<int> &b) {
        vector<int> ans;
        int n = a.size();
        int m = b.size();
        int i = 0, j = 0;
        while (i < n && j < m) {
            if (a[i] == b[j]) {
                if (ans.size() == 0 || (ans.size() > 0 && ans.back() != a[i]))
                    ans.push_back(a[i]);
                i++; j++;
            } else if (a[i] < b[j]) {
                i++;
            }else{
                j++;
            }
        }
        return ans;
    }
};
