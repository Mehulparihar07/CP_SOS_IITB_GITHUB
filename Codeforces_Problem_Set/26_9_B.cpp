#include <bits/stdc++.h>
using namespace std;

long long digitsquaresum(long long n) {
    long long sum = 0;

    while (n > 0) {
        long long d = n % 10;
        sum += d * d;
        n /= 10;
    }

    return sum;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        map<long long, long long> freq;

        for (long long i = 0; i < n; i++) {
            long long x;
            cin >> x;

            // Apply the operation enough times
            for (int j = 0; j < 100; j++) {
                x = digitsquaresum(x);
            }

            freq[x]++;
        }

        long long cnt = 0;

        for (auto p : freq) {
            cnt += ( p.second ) * (p.second - 1) / 2;
        }

        cout << cnt << '\n';
    }

    return 0;
}