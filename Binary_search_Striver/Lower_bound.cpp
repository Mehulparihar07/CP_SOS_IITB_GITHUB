#include<bits/stdc++.h>
using namespace std;

int main(){

    vector<int> v = {1, 2, 3, 3, 3, 4, 5, 6, 7};
    int low = 0, high = v.size() - 1, mid, x = 3;

    while (high - low > 1)
    {
        mid = (low + high) / 2;

        if (v[mid] >= x)
        {
            high = mid;
        }
        else
        {
            low = mid;
        }
    }

    cout << high << endl;

    return 0;
}