#include "../common.h"

class Solution {
public:
    int kthElement(vector<int>& nums1, vector<int>& nums2, int k) {
        int n = nums1.size();
        int m = nums2.size();

        if (n > m)
            return kthElement(nums2, nums1, k);

        int s = max(0, k - m) - 1;
        int e = min(n, k) - 1;

        while (s <= e) {
            int mid = s + (e - s) / 2;
            int mid2 = k - (mid + 1) - 1;

            int l1 = INT_MIN, l2 = INT_MIN;
            int r1 = INT_MAX, r2 = INT_MAX;

            if (mid >= 0)
                l1 = nums1[mid];

            if (mid < n - 1)
                r1 = nums1[mid + 1];

            if (mid2 >= 0)
                l2 = nums2[mid2];

            if (mid2 < m - 1)
                r2 = nums2[mid2 + 1];

            if (l1 > r2) {
                e = mid - 1;
            } else if (l2 > r1) {
                s = mid + 1;
            } else {
                return max(l1, l2);
            }
        }

        return -1;
    }
};
