#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long a, b;
        cin >> a >> b;

        long long cntA = 0, cntB = 0;

        while (a % 2 == 0) {
            a /= 2;
            cntA++;
        }

        while (b % 2 == 0) {
            b /= 2;
            cntB++;
        }

        // Different odd parts -> impossible
        if (a != b) {
            cout << -1 << endl;
        }
        else {
            long long diff = abs(cntA - cntB);

            // One operation can change exponent by 1, 2 or 3
            cout << (diff + 2) / 3 << endl;
        }
    }

    return 0;
}