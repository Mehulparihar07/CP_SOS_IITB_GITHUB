#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        int n ;
        cin >> n ;
        vector<int> w(n+1) ;
        vector<bool> ok(n+1 , false) ;
        int k_mn = INT_MAX , k_mx = INT_MIN ;
        for (int i = 1 ; i <= n ; i++)
        {
            cin >> w[i] ;
            if(i % 2) k_mn = min(k_mn , w[i]) ;
            else k_mx = max(k_mx , w[i]) ;
        }
        if (n % 2 == 1)
            cout << "NO\n";
        else if (k_mn > k_mx + 1)
            cout << "YES\n";
        else
            cout << "NO\n";
        
    }
    
    return 0;
}