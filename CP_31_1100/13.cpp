#include<bits/stdc++.h>
#include <numeric>
using namespace std;

bool checkpalindrome(vector<int> v){
    for (int i = 0 ; i < v.size() ; i++)
    {
        if (v[i] != v[v.size() - i - 1])
        {
            return false ;
        }
        
    }
return true ;    
}

int main(){

    int t ;
    cin >> t ;
    while (t--)
    {
        int n ;
        cin >> n ;
        vector<int> a(n) , x ;
        for (int i = 0 ; i < n ; i++)
        {
            cin >> a[i] ;
        }
        long long ans = 0;

        for (int i = 0; i < n / 2; i++)
        {
            ans = gcd(ans, abs(a[i] - a[n-i-1]));
        }

        cout << ans << endl;  
    }
    
    return 0;
}