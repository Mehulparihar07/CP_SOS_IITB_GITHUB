#include<bits/stdc++.h>
using namespace std;

int singleNonDuplicate(vector<int>& nums) {

        if (nums.size() == 1)
        {
            return nums[0] ;
        }
        if (nums[0] != nums[1])
        {
            return nums[0] ;
        }
        if (nums[nums.size() - 1] != nums[nums.size() - 2])
        {
            return nums[nums.size() - 1] ;
        }
    int low = 1 , high = nums.size() - 2 ;
    while (low <= high)
    {
        int mid = ( low + high ) / 2 ;
      
        
        if (mid % 2)
        {
            if (nums[mid + 1] == nums[mid])
            {
                high = mid - 1 ;
            }
            else if (nums[mid - 1] == nums[mid])
            {
                low = mid + 1 ;
            }
            else
            {
                return nums[mid] ;
            }
        }
        else
        {
            
            if (nums[mid - 1] == nums[mid])
            {
                high = mid - 1 ;
            }
            else if (nums[mid + 1] == nums[mid])
            {
                low = mid + 1 ;
            }
            else
            {
                return nums[mid] ;
            }
        
        }    
    }
return -1 ;
}


int main(){
    vector<int> nums = {1};
    cout << singleNonDuplicate(nums) ;
    return 0;
}