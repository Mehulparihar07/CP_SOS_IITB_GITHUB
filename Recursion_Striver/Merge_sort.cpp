#include<bits/stdc++.h>
using namespace std;

void merge(vector<int> &v, int low, int mid, int lhigh, int high){

    vector<int> ans;
    int start = low;

    while (low <= mid && lhigh <= high)
    {
        if (v[low] <= v[lhigh])
        {
            ans.push_back(v[low]);
            low++;
        }
        else
        {
            ans.push_back(v[lhigh]);
            lhigh++;
        }
    }

    while (low <= mid)
    {
        ans.push_back(v[low]);
        low++;
    }

    while (lhigh <= high)
    {
        ans.push_back(v[lhigh]);
        lhigh++;
    }

    for (int i = start; i <= high; i++)
    {
        v[i] = ans[i - start];
    }
}

void mergesort(int low, int high, vector<int> &v){

    if (low >= high)
    {
        return;
    }

    int mid = (low + high) / 2;

    mergesort(low, mid, v);
    mergesort(mid + 1, high, v);

    merge(v, low, mid, mid + 1, high);
}

int main(){

    vector<int> v = {3, 1, 2, 4, 1, 5, 2, 6, 4};

    mergesort(0, v.size() - 1, v);

    for (auto i : v)
    {
        cout << i << " ";
    }

    return 0;
}