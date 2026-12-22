#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int atMost(vector<int>& nums, int k) {

        if (k < 0) return 0;

        int l = 0, sum = 0, count = 0;

        for (int r = 0; r < nums.size(); r++) {

            if (nums[r] % 2) {
                sum++;
            }

            while (sum > k) {
                if (nums[l] % 2) {
                    sum--;
                }
                l++;
            }

            count += r - l + 1;
        }

        return count;
    }

    int numberOfSubarrays(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};



int main(){
    return 0;
}