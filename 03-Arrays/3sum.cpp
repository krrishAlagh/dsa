#include<iostream>
#include<set>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;
vector<vector<int>> brouteforce(vector<int> &nums){
    set<vector<int>> s;
    int n=nums.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            for(int k=j+1;k<n;k++){
                int sum=nums[i]+nums[j]+nums[k];
                if(sum==0){
                    vector<int> temp={nums[i],nums[j],nums[k]};
                    sort(temp.begin(),temp.end());
                    s.insert(temp);
                }
            }
        }
    }
    vector<vector<int>> ans(s.begin(),s.end());
    return ans;

}
vector<vector<int>> better(vector<int> &nums){
    set<vector<int>> s;
    int n=nums.size();
    for(int i=0;i<n;i++){
        unordered_map<int,int> m;
        for(int j=i+1;j<n;j++){
            if(m.find(-(nums[i]+nums[j]))!=m.end()){
                int k=m[-(nums[i]+nums[j])];
                vector<int> temp={nums[i],nums[j],nums[k]};
                sort(temp.begin(),temp.end());
                s.insert(temp);
            }
            m[nums[j]]=j;
        }
    }
    vector<vector<int>> ans(s.begin(),s.end());
    return ans;
}
int main() {
    vector<int> nums = {-1, 0, 1, 2, -1, -4};

    vector<vector<int>> ans = better(nums);

    for (auto &triplet : ans) {
        for (int x : triplet) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}
