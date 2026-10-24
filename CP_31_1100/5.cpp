#include<bits/stdc++.h>
using namespace std;

int main(){
    long long t;
    cin >> t;

    while (t--)
    {
        long long n;
        cin >> n;

        vector<long long> a(n), divisors, prefsum(n);

        // Find divisors
        for (long long i = 1; i * i <= n; i++)
        {
            if (n % i == 0)
            {
                divisors.push_back(i);

                if (i * i != n)
                    divisors.push_back(n / i);
            }
        }

        // Input
        for (long long i = 0; i < n; i++)
            cin >> a[i];

        // Prefix sum
        prefsum[0] = a[0];

        for (long long i = 1; i < n; i++)
            prefsum[i] = a[i] + prefsum[i - 1];

        long long ans = 0;

        for (long long i : divisors)
        {
            long long mx = LLONG_MIN;
            long long mn = LLONG_MAX;

            for (long long j = i - 1; j < n; j += i)
            {
                if (j == i - 1)
                {
                    mx = max(mx, prefsum[i - 1]);
                    mn = min(mn, prefsum[i - 1]);
                }
                else
                {
                    long long sum = prefsum[j] - prefsum[j - i];

                    mx = max(mx, sum);
                    mn = min(mn, sum);
                }
            }

            ans = max(ans, mx - mn);
        }

        cout << ans << '\n';
    }

    return 0;
}