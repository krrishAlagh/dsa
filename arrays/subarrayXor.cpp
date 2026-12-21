// Count Subarrays with Given XOR K | GFG
// https://www.geeksforgeeks.org/problems/count-subarray-with-given-xor/1
// Count earlier prefix XORs matching prefix ^ k. Expected O(n) time, O(n) space.
#include "../common.h"

class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {
        // code here
        int n = arr.size();
                unordered_map<int, int> m;
                int sum = 0;
                int ans = 0;
                for (int i = 0; i < n; i++) {
                    sum ^= arr[i];
                    if (sum == k) {
                        ans += 1;
                    }
                    if (m.find(sum^k) != m.end()) {
                        ans += m[sum^k];
                    }

                    m[sum]++;
                }
                return ans;
    }
};
