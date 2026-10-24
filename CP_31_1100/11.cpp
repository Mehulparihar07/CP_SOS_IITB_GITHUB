#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        long long n , k , sum = 0 , samplesum = 0 , ans = 0 ;
        cin >> n >> k ;
        vector<long long> a(n) , prefsum(n) ;
        for (long long i = 0 ; i < n ; i++)
        {
            cin >> a[i] ;
            sum += a[i] ;
        }
        sort(a.begin() , a.end()) ;
        prefsum[0] = a[0] ;
            for (int i = 1 ; i < n ; i++)
            {
                prefsum[i] = a[i] + prefsum[i-1] ;
            }       
        int x = 0 ;
        // 2x :- small elements deletation
        // k - x :- large elements deletation
        while (x <= k)
        {
            long long c1 = prefsum[n-1] - prefsum[(n-1) - (k-x)] , c2 = 0 ;
            if (x > 0)
            {
                c2 = prefsum[x*2 - 1] ;
            }
        ans = max(ans , sum - c1 - c2) ;    
        x++ ;
        }
    cout << ans << endl ; 
    }
    
    return 0;
}