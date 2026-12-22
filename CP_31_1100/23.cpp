#include<bits/stdc++.h>
using namespace std;

int main(){



    int t;
    cin >> t;

    while(t--)
    {
        long long n, l, r;
        cin >> n >> l >> r;

        vector<long long> ans;
        bool ok = true;

        for(long long i = 1; i <= n; i++)
        {
            long long val = ((l+i-1)/i)*i;
            if(val > r)
            {
                ok = false;
                break;
            }
            ans.push_back(val);
        }

        if(!ok)
        {
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";

        for(long long x : ans)
        {
            cout << x << " ";
        }

        cout << "\n";
    }

    return 0;
}