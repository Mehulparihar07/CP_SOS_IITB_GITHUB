#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        int n ;
        cin >> n ;
        int mod = 1e9 + 7 ;
        vector<int> a(n) , b(n) ;
        for (int i = 0 ; i < n ; i++)
        {
            cin >> a[i] ;
        }
        for (int i = 0 ; i < n ; i++)
        {
            cin >> b[i] ;
        }
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        int i = n - 1, j = n - 1, cnt = 0;
        long long ans = 1;

        while (j >= 0 && ans)
            {
                if (i >= 0 && a[i] > b[j])
                {
                    cnt++;
                    i--;
                }
                else
                {
                    ans = (ans * cnt) % mod;
                    cnt--;
                    j--;
                }
            }

        cout << ans << endl;     
    }
    
    return 0;
}