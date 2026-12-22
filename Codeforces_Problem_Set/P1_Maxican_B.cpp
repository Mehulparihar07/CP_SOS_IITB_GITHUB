#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        int n ;
        cin >> n ;
        vector<long long> v(n) ;
        for (int i = 0 ; i < n ; i++)
        {
            cin >> v[i] ; 
        }
        long long mn = v[0], mx = v[0], ans = v[0] ;

        for (int i = 1; i < n; i++)
        {
        ans = max(ans, v[i] + max(abs(mn), abs(mx))) ;
        mn = v[i] + min(0LL, 2*mn) ;
        mx = v[i] + max(0LL, 2*mx) ;
        }
    cout << ans << endl ;    
    }
    
    return 0;
}