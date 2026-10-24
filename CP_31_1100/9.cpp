#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long n, c;
        cin >> n >> c;

        vector<long long> s(n);

        for (int i = 0; i < n; i++) {
            cin >> s[i];
        }

        long long low = 0, high = 1e9;

        while (high - low > 1) {
            long long mid = low + (high - low) / 2;
            long long sum = 0;

            for (int i = 0; i < n; i++) {
                long long side = s[i] + 2 * mid;
                sum += side * side;

                if (sum > c) break;
            }

            if (sum > c) {
                high = mid;
            } else {
                low = mid;
            }
        }

        cout << low << '\n';
    }

    return 0;
}