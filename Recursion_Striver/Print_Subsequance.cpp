#include<bits/stdc++.h>
using namespace std;

long long target = 3 ;

void printsubsequance(int index , vector<int> &ans , vector<int> &v , long long sum){

        if (index >= v.size() )
        {
            if (sum == target)
            {
                cout << "{ ";
            for (auto x : ans)
            {
                cout << x << " " ;
            }
            cout << "}" << endl ;
            }   
            return ;
        }
        
        // Not picking the current element
        
        
        // Picking the current element
        ans.push_back(v[index]) ;
        sum += v[index] ;
        printsubsequance(index + 1 , ans , v , sum ) ;
        
        ans.pop_back() ; // backtrack
        sum -= v[index] ;
        printsubsequance(index + 1 , ans , v , sum ) ;
        
}

int main(){

    vector<int> v = {3 , 1 , 2} ;
    vector<int> ans ;

    printsubsequance(0 , ans , v , 0) ;
    return 0;
}