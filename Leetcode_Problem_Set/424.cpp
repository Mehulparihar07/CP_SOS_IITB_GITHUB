#include<bits/stdc++.h>
using namespace std;


class Solution {
public:
    int characterReplacement(string s, int k) {
      int l = 0 , r = 0 , maxfreq = 1 , maxln = 1 ;
      map<char,int> mp ;
      while (r < s.size())
      {
            mp[s[r]]++ ;
            maxfreq = max(maxfreq , mp[s[r]]) ;
            //int changes = r - l + 1 - maxfreq ;
            while (r - l + 1 - maxfreq > k)
            {
                mp[s[l]]-- ;
                //changes = r - l + 1 - maxfreq ;
                l++ ;
            }
            maxln = max(maxln , r - l + 1) ;
            r++ ;
      }
    return maxln ;    
    }
};



int main(){
    return 0;
}