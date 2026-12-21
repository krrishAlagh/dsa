// Lower Bound | GFG (also LeetCode 35)
// https://www.geeksforgeeks.org/problems/implement-lower-bound/1
// Search for the first value >= target. O(log n) time, O(1) space.
#include "../common.h"

class Solution {
  public:
    int lowerBound(vector<int>& arr, int target) {
        // code here
        int n=arr.size();
        int s=0;
        int e=n-1;
        while(s<=e){
            int mid=s+(e-s)/2;
            if(arr[mid]>=target){
                e=mid-1;
            }else{
                s=mid+1;
            }
        }
        return s;
    }
};
