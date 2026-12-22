#include<bits/stdc++.h>
using namespace std;

class Solution {
public:

    int atMost(vector<int>& nums, int k) {

        if (k <= 0) return 0;

        int l = 0, r = 0, cnt = 0;

        map<int, int> mp;

        while (r < nums.size()) {

            mp[nums[r]]++;

            while (mp.size() > k) {

                mp[nums[l]]--;

                if (mp[nums[l]] == 0) {
                    mp.erase(nums[l]);
                }

                l++;
            }

            cnt += r - l + 1;

            r++;
        }

        return cnt;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {

        return atMost(nums, k) - atMost(nums, k - 1);
    }
};



int main(){

    return 0;
}