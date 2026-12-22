#include<bits/stdc++.h>
using namespace std;

bool check(vector<long long> &v , long long k){

    unordered_set<long long> s;

    s.max_load_factor(0.7);
    s.reserve(v.size());

    for (int i = 0; i < v.size(); i++) {

        if (s.count(v[i] - k) || s.count(v[i] + k)) {
            return true;
        }

        s.insert(v[i]);
    }

    return false;
}

int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        long long n , k;
        cin >> n >> k;

        vector<long long> a(n);

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        cout << (check(a , k) ? "YES" : "NO") << '\n';
    }

    return 0;
}