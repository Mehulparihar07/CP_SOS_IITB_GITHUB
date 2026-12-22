#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    void solve(vector<int>& nums, vector<int>& temp,
               vector<vector<int>>& ans, vector<int>& vis) {

        if(temp.size() == nums.size()) {
            ans.push_back(temp);
            return;
        }

        for(int i = 0; i < nums.size(); i++) {

            if(i > 0 && nums[i] == nums[i-1] && !vis[i-1]) continue;                                                          
            if(!vis[i]) {
                vis[i] = 1;
                temp.push_back(nums[i]);

                solve(nums, temp, ans, vis);

                temp.pop_back();
                vis[i] = 0;
            }
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        vector<int> vis(nums.size(), 0);
        sort(nums.begin() , nums.end()) ;
        solve(nums, temp, ans, vis);

        return ans;
    }
};

int main(){

    return 0;
}