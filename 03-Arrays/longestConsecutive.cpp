// Longest Consecutive Sequence | LeetCode 128
// https://leetcode.com/problems/longest-consecutive-sequence/
// Scan only starts of runs in a hash set. Expected O(n) time, O(n) space.
#include "../common.h"

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int> s(nums.begin(),nums.end());
        if(n==0) return 0;
        int len=1;
        int ans=1;
        for(int it:s){
            if(s.count(it-1)){
                continue;
            }
            int val=it+1;
            while(s.count(val)){
                len++;
                val++;
                ans=max(len,ans);
            }
            len=1;
        }
        return ans;
    }
};
