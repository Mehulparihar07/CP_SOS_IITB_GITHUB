#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n, k;
        cin >> n >> k;

        vector<long long> a(n), b(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (int i = 0; i < n; i++) {
            cin >> b[i];
        }

        long long ans = 0;
        long long prefix = 0;
        long long mx = 0;

        for (int i = 0; i < min(n, k); i++) {

            // Complete this quest for the first time
            prefix += a[i];

            // Best quest available for repetition
            mx = max(mx, b[i]);

            // Remaining completions can all be spent on mx
            long long total = prefix + mx * (k - i - 1);

            ans = max(ans, total);
        }

        cout << ans << '\n';
    }

    return 0;
}