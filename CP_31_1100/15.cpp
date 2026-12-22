#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        string s ;
        cin >> s ;
        int count = 0 ;
        if (s.size() >= 3)
        {
            if (s[0] == '1' && s[s.size()-1] == '1')
            {
                int i = s.size() - 1 ;
                while (i >= 0 && s[i] == '1')
                {
                    count++ ; 
                    i-- ;
                } 
            rotate(s.begin() , s.end() - count  , s.end()) ;   
            }
        }
        int cnt = 0 , mx_cnt = 0 ;
        for(auto x : s){

            if (x == '1')
            {
                cnt++ ;
                mx_cnt = max(mx_cnt , cnt) ;
            }
            else
            {
                cnt = 0 ;
            }
        }
        if (mx_cnt <= 1)
        {
            cout << mx_cnt << endl ;
        }
        else if (mx_cnt == s.size())
        {
            cout << 1LL * mx_cnt * mx_cnt << endl ;
        }
        
        else
        {
            long long ans = 0 ;
            for (int i = 1 ; mx_cnt - i + 1 > 0 ; i++)
            {
                ans = max(ans , 1LL * i * (mx_cnt - (i - 1))) ;
            }
        cout << ans << endl ;    
        }
    }
    
    return 0;
}