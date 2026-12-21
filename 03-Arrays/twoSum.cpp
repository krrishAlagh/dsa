// Two Sum | LeetCode 1
// https://leetcode.com/problems/two-sum/
// Sort value-index pairs and move two pointers. O(n log n) time, O(n) space.
#include "../common.h"

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>> v;
        int n=nums.size();
        for(int i=0;i<n;i++){
            v.push_back({nums[i],i});
        }
        sort(v.begin(),v.end());
        int i=0;
        int j=n-1;
        while(i<j){
            auto it1=v[i];
            auto it2=v[j];
            if(it1.first+it2.first==target){
                return {it1.second,it2.second};
            }else if(it1.first+it2.first<target){
                i++;
            }else{
                j--;
            }
        }
        return {-1,-1};
    }
};
