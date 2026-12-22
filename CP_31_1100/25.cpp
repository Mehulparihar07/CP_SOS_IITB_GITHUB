#include <bits/stdc++.h>
using namespace std;

void solve() {

    string s;
    cin >> s;

    int n = s.size();

    set<char> st(s.begin(), s.end());

    int k = st.size();

    set<char> temp;

    for (int i = 0; i < k; i++) {
        temp.insert(s[i]);
    }

    if (temp.size() != k) {
        cout << "NO\n";
        return;
    }

    for (int i = k; i < n; i++) {

        if (s[i] != s[i - k]) {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
}

int main() {


    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}