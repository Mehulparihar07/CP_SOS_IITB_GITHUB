#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, q;
        cin >> n >> q;

        vector<long long> a(n);
        vector<int> x(q);

        for (auto &v : a)
            cin >> v;

        for (auto &v : x)
            cin >> v;

        int mn = 31;

        for (int i : x) {
            if (i < mn) {
                long long k = 1LL << i;

                for (long long &v : a) {
                    if (v % k == 0) {
                        v += k / 2;
                    }
                }
                mn = i;
            }
        }

        for (long long v : a)
            cout << v << " ";

        cout << '\n';
    }

    return 0;
}