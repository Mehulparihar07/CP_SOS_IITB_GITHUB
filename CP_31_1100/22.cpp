#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; 
    cin >> t;
    
    long long modulo = 1e9 + 7;

    while (t--)
    {
        long long n;
        cin >> n;

        long long a = n, b = n + 1, c = 2 * n + 1;

        if (a % 2 == 0) a /= 2;
        else b /= 2;

        if (a % 3 == 0) a /= 3;
        else if (b % 3 == 0) b /= 3;
        else c /= 3;

        long long s1 = a % modulo * (b % modulo) % modulo;
        s1 = s1 * (c % modulo) % modulo;

        a = n;
        b = n - 1;
        c = 2 * n - 1;

        if (a % 2 == 0) a /= 2;
        else b /= 2;

        if (a % 3 == 0) a /= 3;
        else if (b % 3 == 0) b /= 3;
        else c /= 3;

        long long s2 = a % modulo * (b % modulo) % modulo;
        s2 = s2 * (c % modulo) % modulo;

        a = n;
        b = n - 1;

        if (a % 2 == 0) a /= 2;
        else b /= 2;

        long long s3 = (a % modulo) * (b % modulo) % modulo;

        long long ans = (s1 + s2 + s3) % modulo;
        ans = ans * 2022 % modulo;

        cout << ans << endl;
    }

    return 0;
}