#include<iostream>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        long long x , y , k ;
        cin >> x >> y >> k ;
        if((k*y + k - 1) % (x-1) == 0) cout << (k*y + k - 1) / (x-1) + k << "\n" ;
        else cout << ((k*y + k - 1) / (x-1)) + k + 1 << endl ;
    }
    
    return 0;
}