#include<bits/stdc++.h>
using namespace std;

void preans(int index , vector<vector<int>> &ret , vector<int> &sub , vector<int> &candidates , int target){

    if (target == 0) {
        ret.push_back(sub);
        return;
    }
    if (index >= candidates.size() || target < 0) {
        return;
    }




    sub.push_back(candidates[index]) ;
    preans(index + 1 , ret , sub , candidates , target - candidates[index]) ;
    sub.pop_back() ;
    int k = index ;
    for (int i = index + 1 ; i < candidates.size() && candidates[i] == candidates[k]; i++)
    {
        index++ ;
    }
    preans(index + 1 , ret , sub , candidates , target) ;

}



vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin() , candidates.end()) ;
        vector<vector<int>> ret ;
        vector<int> sub ;
    preans(0 , ret , sub , candidates , target) ;
    return ret ;
    }







int main(){

    return 0;
}