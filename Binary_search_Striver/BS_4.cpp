#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {

        int low1 = 0 , high1 , low2 , high2 = nums.size() - 1 , fhigh2 = nums.size() - 1 , mid ;
        int flow1 = 0 ;

        while (fhigh2 - flow1 > 1)
        {
            mid = ( flow1 + fhigh2 ) / 2 ;
            if (nums[mid] > nums[flow1])
            {
                flow1 = mid ;
            }
            else
            {
                fhigh2 = mid ;
            }
        }
        high1 = flow1 ;
        low2 = high1 + 1 ;

        bool csk = false , mi = false ;
        if(target >= nums[low1] && target <= nums[high1]) csk = true ;
        else if(target >= nums[low2] && target <= nums[high2]) mi = true ;
        else return -1 ;
        

        if (csk)
        {
            while (high1 - low1 > 1)
            {
                mid = ( low1 + high1 ) / 2 ;
                if (target > nums[mid])
                {
                    low1 = mid ;
                }
                else
                {
                    high1 = mid ;
                }    
            }
        if(nums[low1] == target) return high1;
        else return -1 ;
        }

        if (mi)
        {
            while (high2 - low2 > 1)
            {
                mid = ( low2 + high2 ) / 2 ;
                if (target > nums[mid])
                {
                    low2 = mid ;
                }
                else
                {
                    high2 = mid ;
                }    
            }
        if(nums[low2] == target) return high2 ;
        else return -1 ;
        }
        
    }
};


int main(){
    
    vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
    int target = 0 ;
    

    return 0;
}