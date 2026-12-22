#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> v = { 2 , 4 , 6 , 8 , 8 , 8 , 11 , 13 } ;
    int low = 0 , high = v.size() - 1 , mid , x = 4 ;
    while (high - low > 1)
    {
        mid = ( low + high ) / 2 ;
        if (v[mid] >= x)
        {
            high = mid ;
        }
        else
        {
            low = mid ;
        }
    }
    cout << high << endl ;
    cout << lower_bound(v.begin() , v.end() , x) - v.begin() << endl ;
    low = 0 , high = v.size() - 1 , mid , x = 4 ;

    while (high - low > 1)
    {
        mid = ( low + high ) / 2 ;
        if (v[mid] <= x)
        {
            low = mid ;
        }
        else
        {
            high = mid ;
        }
    }
    
    cout << low << endl ;
    cout << upper_bound(v.begin() , v.end() , x) - v.begin() - 1 << endl ;

    return 0;
}