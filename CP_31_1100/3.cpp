#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<pair<long long, int>> v(n);

        for (int i = 0; i < n; i++)
        {
            long long x ;
            cin >> x ;
            v[i] = {x, i} ;
        }

        sort(v.begin(), v.end());

        vector<long long> pref(n);
        vector<int> ans(n);

        pref[0] = v[0].first;

        for (int i = 1; i < n; i++)
        {
            pref[i] = pref[i - 1] + v[i].first;
        }

        ans[n - 1] = n - 1;

        for (int i = n - 2; i >= 0; i--)
        {
            if (pref[i] >= v[i + 1].first)
            {
                ans[i] = ans[i + 1];
            }
            else
            {
                ans[i] = i;
            }
        }

        vector<int> finalAns(n);

        for (int i = 0; i < n; i++)
        {
            finalAns[v[i].second] = ans[i];
        }

        for (int i = 0; i < n; i++)
        {
            cout << finalAns[i] << " ";
        }

        cout << '\n';
    }

    return 0;
}