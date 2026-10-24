#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k, a, b;
        cin >> n >> k >> a >> b;

        vector<pair<long long, long long>> v(n);

        for (int i = 0; i < n; i++) {
            cin >> v[i].first >> v[i].second;
        }

        long long ax = v[a-1].first, ay = v[a-1].second;
        long long bx = v[b-1].first, by = v[b-1].second;

        long long ans = abs(ax - bx) + abs(ay - by);

        if (k > 0) {
            long long a_mn = LLONG_MAX;
            long long b_mn = LLONG_MAX;

            for (int i = 0; i < k; i++) {
                long long da = abs(ax - v[i].first) + abs(ay - v[i].second);
                long long db = abs(bx - v[i].first) + abs(by - v[i].second);

                a_mn = min(a_mn, da);
                b_mn = min(b_mn, db);
            }

            ans = min(ans, a_mn + b_mn);
        }

        cout << ans << '\n';
    }

    return 0;
}