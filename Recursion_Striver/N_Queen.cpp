#include<bits/stdc++.h>
using namespace std;

void column(int column_idx, vector<vector<string>> &ans,
            vector<string> &v, int n,
            vector<int> &row, vector<int> &diagonal1,
            vector<int> &diagonal2) {

    if(column_idx >= n) {
        ans.push_back(v);
        return;
    }

    for(int i = 0; i < n; i++) {

        if(row[i] == 0 &&
           diagonal1[i + column_idx] == 0 &&
           diagonal2[i - column_idx + n - 1] == 0) {

            v[i][column_idx] = 'Q';

            row[i] = 1;
            diagonal1[i + column_idx] = 1;
            diagonal2[i - column_idx + n - 1] = 1;

            column(column_idx + 1, ans, v, n,
                   row, diagonal1, diagonal2);

            v[i][column_idx] = '.';

            row[i] = 0;
            diagonal1[i + column_idx] = 0;
            diagonal2[i - column_idx + n - 1] = 0;
        }
    }
}

vector<vector<string>> solveNQueens(int n) {

    vector<vector<string>> ans;
    vector<string> v(n, string(n, '.'));

    vector<int> row(n, 0);
    vector<int> diagonal1(2*n - 1, 0);
    vector<int> diagonal2(2*n - 1, 0);

    column(0, ans, v, n, row, diagonal1, diagonal2);

    return ans;
}

int main() {
    return 0;
}