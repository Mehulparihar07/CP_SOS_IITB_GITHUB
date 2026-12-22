#include<bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--)
    {
        int n;
        long long k;
        cin >> n >> k;

        vector<vector<int>> a(n, vector<int>(n));

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
                cin >> a[i][j];
        }

        int cnt = 0;

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                int x = i*n + j;
                int y = (n-1-i)*n + (n-1-j);

                if(x < y)
                {
                    if(a[i][j] != a[n-1-i][n-1-j])
                        cnt++;
                }
            }
        }

        if(n % 2 == 1)
        {
            if(k >= cnt)
                cout << "YES\n";
            else
                cout << "NO\n";
        }
        else
        {
            if(k >= cnt && (k-cnt)%2 == 0)
                cout << "YES\n";
            else
                cout << "NO\n";
        }
    }

    return 0;
}