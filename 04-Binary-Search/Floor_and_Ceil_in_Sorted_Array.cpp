#include <iostream>
#include <vector>
using namespace std;

// Floor and Ceil in a Sorted Array
// Approach: Binary Search
// Time Complexity: O(log n)
// Auxiliary Space Complexity: O(1)

class Solution {
public:
    vector<int> getFloorAndCeil(int x, vector<int>& arr) {
        int n = arr.size();
        int s = 0;
        int e = n - 1;
        int f = -1;
        int c = -1;

        while (s <= e) {
            int mid = s + (e - s) / 2;

            if (arr[mid] > x) {
                c = arr[mid];
                e = mid - 1;
            } else if (arr[mid] < x) {
                f = arr[mid];
                s = mid + 1;
            } else {
                f = arr[mid];
                c = arr[mid];
                break;
            }
        }

        return {f, c};
    }
};

int main() {
    vector<int> arr = {1, 2, 4, 6, 8, 10};
    int x = 5;

    Solution obj;
    vector<int> ans = obj.getFloorAndCeil(x, arr);

    cout << "Floor: " << ans[0] << endl;
    cout << "Ceil: " << ans[1] << endl;

    return 0;
}
