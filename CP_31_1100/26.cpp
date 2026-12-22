#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        long long n , total_sum = 0 ;
        cin >> n ;

        vector<long long> w(n) , prefsum(n) , suffsum(n) ;

        for (long long i = 0 ; i < n ; i++)
        {
            cin >> w[i] ;
            total_sum += w[i] ;
        }

        prefsum[0] = w[0] ;

        for (long long i = 1 ; i < n ; i++)
        {
            prefsum[i] = w[i] + prefsum[i-1] ;
        }
        
        for (long long i = n - 1 ; i > -1 ; i--)
        {
            suffsum[i] = total_sum - prefsum[i] + w[i] ;
        }
        long long i = 0 , j = n - 1 , ans = 0 ;
        while (i < j)
        {
            if(prefsum[i] == suffsum[j]) {
                ans = i + 1 + ( n - j ) ;
                i++ ;
                j-- ;
            }
            if(prefsum[i] > suffsum[j]){
                j-- ;
                continue ;
            }
            if(prefsum[i] < suffsum[j]){
                i++ ;
                continue ;
            }
        }
    cout << ans << endl ;
    }
    
    return 0;
}