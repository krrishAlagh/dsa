
#include "../common.h"

class Solution {
public:
    // Approach 1: Brute-force greedy
    // Time: O(n*k + n), Space: O(n)

    double bruteForce(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> hm(n - 1, 0);

        for (int j = 1; j <= k; j++) {
            long double maxi = -1;
            int maxidx = -1;

            for (int i = 0; i < n - 1; i++) {
                long double sl =
                    (nums[i + 1] - nums[i]) /
                    ((long double)hm[i] + 1);

                if (maxi < sl) {
                    maxi = sl;
                    maxidx = i;
                }
            }

            hm[maxidx]++;
        }

        long double ans = 0;

        for (int i = 0; i < n - 1; i++) {
            long double sl =
                (nums[i + 1] - nums[i]) /
                ((long double)hm[i] + 1);

            ans = max(ans, sl);
        }

        return ans;
    }

    // Approach 2: Priority queue
    // Time: O((n+k)*log(n)), Space: O(n)

    double usingHeap(vector<int>& nums, int k) {
        int n = nums.size();

        priority_queue<pair<long double, int>> pq;
        vector<int> hm(n - 1, 0);

        for (int i = 0; i < n - 1; i++) {
            long double sl = nums[i + 1] - nums[i];
            pq.push({sl, i});
        }

        for (int j = 1; j <= k; j++) {
            int maxidx = pq.top().second;
            pq.pop();

            hm[maxidx]++;

            long double sl =
                (nums[maxidx + 1] - nums[maxidx]) /
                ((long double)hm[maxidx] + 1);

            pq.push({sl, maxidx});
        }

        return pq.top().first;
    }

    // Helper: Count required gas stations

    long long f(long double d, vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        for (int i = 1; i < n; i++) {
            long double gap = nums[i] - nums[i - 1];
            long long mb = ceil(gap / d) - 1;

            ans += mb;
        }

        return ans;
    }

    // Approach 3: Binary search on answers
    // Time: O(n*log(D/eps)), Space: O(1)

    double minMaxDist(vector<int>& nums, int k) {
        int n = nums.size();

        long double l = 0;
        long double h = 0;

        for (int i = 0; i < n - 1; i++) {
            long double sl = nums[i + 1] - nums[i];
            h = max(h, sl);
        }

        while (h - l > 1e-6) {
            long double mid = (l + h) / 2;
            long long c = f(mid, nums);

            if (c > k)
                l = mid;
            else
                h = mid;
        }

        return h;
    }
};
