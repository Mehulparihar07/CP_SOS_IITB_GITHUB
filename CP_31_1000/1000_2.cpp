#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        int ans = INT_MAX;
        int cntEven = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            // Operations needed to make x divisible by k
            int operations = (k - x % k) % k;
            ans = min(ans, operations);

            if (x % 2 == 0)
                cntEven++;
        }

        if (k == 4) {
            // Two even numbers => product already divisible by 4
            if (cntEven >= 2)
                ans = 0;
            else
                ans = min(ans, 2 - cntEven);
        }

        cout << ans << '\n';
    }

    return 0;
}