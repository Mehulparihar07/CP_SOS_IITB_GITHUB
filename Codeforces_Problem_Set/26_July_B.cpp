#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        int n , k ;
        cin >> n >> k ;
        int d = n - 1 - k ;
        int transitions = d + 1 ;
        int zero_block = (d + 2) / 2 ;
        int one_block  = d / 2 ;
        int ones = n / 2 ;
        int zeros = n - ones ;
        if (zeros < zero_block || ones < one_block)
        {
            cout << -1 << endl ;
            continue ;
        }
        else
        {
            string ans = "" ;
            int x = zeros - (zero_block - 1) ;
            int y = ones - (one_block - 1) ;
            while (x)
            {
                ans += '0' ;
                x-- ;
            }
            while (y)
            {
                ans += '1' ;
                y-- ;
            }
            while(ans.size() < n){
                ans += '0';
                if(ans.size() < n) ans += '1';
            }
        cout << ans << endl ;     
        }   
    }
    
    return 0;
}