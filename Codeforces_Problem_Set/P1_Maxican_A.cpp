#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        int n ;
        cin >> n ;
        vector<int> a(n) ;
        for (int i = 0 ; i < n ; i++)
        {
            cin >> a[i] ;
        }
            int p = 0;

for(int i = 0; i < n; i++){
    if(i % 2 == 0) p += a[i];
    else p -= a[i];
}

cout << p << endl;
    }
    

    return 0;
}