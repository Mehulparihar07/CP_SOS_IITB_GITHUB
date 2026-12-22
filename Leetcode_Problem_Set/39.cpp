#include <bits/stdc++.h>
using namespace std;

void preans(int index, vector<int>& candidates, vector<int>& ans, vector<vector<int>>& ret, int target) {
    if (target == 0) {
        ret.push_back(ans);
        return;
    }
    if (index >= candidates.size() || target < 0) {
        return;
    }

    // Include candidates[index] (stay at index since reuse is allowed)
    ans.push_back(candidates[index]);
    preans(index, candidates, ans, ret, target - candidates[index]);
    ans.pop_back();

    // Exclude candidates[index]
    preans(index + 1, candidates, ans, ret, target);
}

vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
    vector<vector<int>> ret;
    vector<int> ans;
    preans(0, candidates, ans, ret, target);
    return ret;
}