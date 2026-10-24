#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        long long n ;
        cin >> n ;
        long long x = n - 1;
        long long k = 0;

        while (x > 1) {
            x /= 2;
            k++;
        }
        long long p = pow(2,k) ;
        for (int i = p - 1 ; i >= 0 ; i--)
        {
            cout << i << " " ;
        }
        for (int i = p  ; i <= n - 1 ; i++)
        {
            cout << i << " " ;
        }
    cout << endl ;    
    }
    
    return 0;
}