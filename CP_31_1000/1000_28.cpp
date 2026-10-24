#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        int n , count = 0 , ans = 0;
        cin >> n ;
        string s ;
        cin >> s ;
        for(auto x : s){
            if (x == '(')
            {
                count++ ;
            }
            else
            {
                count-- ;
                if (count < 0)
                {
                    ans = max(ans , abs(count)) ;
                }    
            }
            
        }
    cout << ans << "\n" ;
    }
    
    return 0;
}