// Longest Subarray with Sum K | Code360 · positive only
// https://www.naukri.com/code360/problems/longest-subarray-with-sum-k_6682399
// Sliding window for positive values and k, with sums fitting int. O(n) time, O(1) space.

#include "../common.h"
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& arr, int k) {
        // Write your code here
        int n=arr.size();
        int i=0;
        int j=0;
        int ans=0;
        int sum=0;
        while(j<n){
            sum+=arr[j];
            while(i<j && sum>k){
                sum-=arr[i];
                i++;
            }
            if(sum==k) ans=max(ans,j-i+1);
            j++;
        }
        return ans;
    }
};

int main() {
    Solution obj;

    vector<pair<vector<int>, int>> tests = {
        {{1, 2, 3, 1, 1, 1, 1}, 3},
        {{1, 2, 3, 4, 5}, 9},
        {{2, 2, 2, 2}, 4},
        {{1, 1, 1, 1, 1}, 5},
        {{5, 6, 7}, 3},
        {{10}, 10},
        {{10}, 5},
        {{8, 1, 2, 1, 1, 1}, 4},
        {{}, 5}
    };

    vector<int> expected = {3, 3, 2, 5, 0, 1, 0, 3, 0};

    for (int i = 0; i < tests.size(); i++) {
        int result = obj.longestSubarray(
            tests[i].first, tests[i].second
        );

        cout << "Test " << i + 1
             << " | Expected: " << expected[i]
             << " | Output: " << result
             << " | " << (result == expected[i]
                          ? "PASS" : "FAIL")
             << endl;
    }

    return 0;
}
