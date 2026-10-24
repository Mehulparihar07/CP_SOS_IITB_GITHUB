#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        int n , x ;
        cin >> n ;
        //bool ok = false ;
        //vector<int> p(n , 0) ;
        set<int> st ;
        for (int i = 0 ; i < n ; i++)
        {
            cin >> x ;
            st.insert(x) ;
        }
    if((int)st.size() < n) cout << "YES" << endl ;
    else cout << "NO" << endl ;    

    }
    
    return 0;
}