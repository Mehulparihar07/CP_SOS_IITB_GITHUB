#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        int n , cnt_neg = 0 ;
        //bool ok = false ;
        cin >> n ;
        long long ans = 0 ;
        vector<int> a(n) ;
        for (int i = 0 ; i < n ; i++)
        {
            cin >> a[i] ;
            if (a[i] < 0)
            {
                cnt_neg++ ;
                a[i] = -1 * a[i] ;
            }   
        }
        sort(a.begin() , a.end()) ;
        for (int i = 0 ; i < n ; i++)
        {
            ans += a[i] ;
        }
        
        if (cnt_neg % 2)
        {
            ans -= 2 * a[0] ;
        }
        cout << ans << endl ;
    }
    
    return 0;
}