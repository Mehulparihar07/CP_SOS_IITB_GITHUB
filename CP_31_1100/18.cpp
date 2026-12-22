#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        int n , c ;
        cin >> n >> c ;
        vector<int> a(n+1) ;
        vector<pair<int,int>> v(n+1) ;
        //pair<int,int> p ;
        vector<bool> ok(n + 1 , true) ;
        for (int i = 1 ; i <= n ; i++)
        {
            cin >> a[i] ;
            v[i].first = i + a[i] ;
            v[i].second = i ;
        }
        sort(v.begin() , v.end()) ;
        int cnt = 0 ;
        for (int i = 1 ; i <= n && c > 0 ; i++)
        {
            if(ok[i]) c = c - v[i].first ; 
            if (c >= 0 && ok[i]) // <-- only change
            {
                cnt++ ;
                ok[i] = false ;
            }
        }
        cout << cnt << endl ;    
    }
    
    return 0;
}