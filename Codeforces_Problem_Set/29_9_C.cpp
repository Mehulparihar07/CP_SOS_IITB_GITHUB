#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n, k, score = 0;
        cin >> n >> k;

        vector<long long> a(n);

        for (long long i = 0; i < n; i++) {
            cin >> a[i];
        }

        while (a.size() >= k) {
            long long l = a[k - 1];
            long long r = a[a.size() - k];

            if (l >= r) {
                score += l;
                a.erase(a.begin() + k - 1);
            }
            else {
                score += r;
                a.erase(a.begin() + a.size() - k);
            }
        }

        cout << score << endl;
    }

    return 0;
}