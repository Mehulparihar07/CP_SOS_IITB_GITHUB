#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        int n ;
        cin >> n ;
        vector<int> a(n) ;
        map<int , int> mp ;
        for (int i = 0 ; i < n ; i++)
        {
            cin >> a[i] ;
            mp[a[i]] = i + 1 ;
        }
        int ans = -1 ;
        for(auto x : mp){

            for(auto y : mp){

                if (__gcd(x.first , y.first) == 1)
                {
                    ans = max(ans , x.second + y.second) ;
                }
                

            }
        }
    cout << ans << endl ;
    }
    
    return 0;
}