// Binary Search | LeetCode 704
// https://leetcode.com/problems/binary-search/
// Halve the inclusive search interval. O(log n) time, O(1) space.
#include "../common.h"

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int s=0;
        int e=n-1;
        while(s<=e){
            int mid=s+(e-s)/2;
            if(nums[mid]==target){
                return mid;
            }else if(nums[mid]<target){
                s=mid+1;
            }else{
                e=mid-1;
            }
        }
         return -1;
    }
};
