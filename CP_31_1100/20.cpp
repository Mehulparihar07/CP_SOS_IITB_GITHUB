#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        int n ;
        cin >> n ;
        vector<long long> a(n) , prefSum(n) ;
        for (int i = 0 ; i < n ; i++)
        {
            cin >> a[i] ;
            if(i == 0) prefSum[i] = a[i] ;
            else prefSum[i] = a[i] + prefSum[i-1] ;
        }
        long long g = 1 ;
        for (int i = 0 ; i < n - 1 ; i++)
        {
            g = max(g , __gcd(prefSum[i] , prefSum[n-1] - prefSum[i])) ;
        }
    cout << g << endl ;    
    }
    
    return 0;
}