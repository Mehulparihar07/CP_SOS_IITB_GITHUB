#include<bits/stdc++.h>
using namespace std;

int findMin(vector<int>& nums) {

    int low = 0, mid, high = nums.size() - 1;

    while (low <= high)
    {
        if (low == high)
            return nums[low];

        mid = (low + high) / 2;

        if (nums[low] == nums[mid] && nums[mid] == nums[high])
        {
            low++;
            high--;
        }
        else if (nums[mid] > nums[high])
        {
            low = mid + 1;
        }
        else if (nums[mid] < nums[high])
        {
            high = mid;
        }
        else
        {
            high--;
        }
    }

    return nums[low];
}

int main(){

    return 0;
}