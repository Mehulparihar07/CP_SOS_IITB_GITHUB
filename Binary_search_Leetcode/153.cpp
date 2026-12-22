#include<bits/stdc++.h>
using namespace std;

int findMin(vector<int>& nums) {
    
    int low = 0 , mid , high = nums.size() - 1 ;
    while (low <= high)
    {
        mid = ( low + high ) / 2 ;
        if (nums[mid] >= nums[low] && nums[mid] >= nums[high])
        {
            low = mid + 1 ;
        }
        else
        {
            high = mid ;
        }
    }
    
    return nums[high] ;
    }


int main(){

    return 0;
}