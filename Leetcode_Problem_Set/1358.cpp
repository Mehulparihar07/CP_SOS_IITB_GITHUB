#include<bits/stdc++.h> 
using namespace std; 
 
    int numberOfSubstrings(string s) {
        int n = s.size();
        int l = 0, ans = 0;
        int cnt[3] = {0, 0, 0};

        for (int r = 0; r < n; r++) {
            cnt[s[r] - 'a']++;

            while (cnt[0] > 0 && cnt[1] > 0 && cnt[2] > 0) {
                ans += n - r;

                cnt[s[l] - 'a']--;
                l++;
            }
        }

        return ans;
    }

int main(){ 
    string s ; 
    cin >> s ; 
    int l = 0 , r = 0 , ans = 0 ; 
    map <char , int> mp ; 
    mp[s[0]]++ ;
    while (r < s.size()) 
    { 
        if (mp.size() == 3) 
        { 
            ans += s.size() - r ; 
            mp[s[l]]-- ; 
            if (mp[s[l]] == 0) 
            { 
                mp.erase(s[l]) ; 
            }    
            l++ ; 
        } 
        else 
        { 
            ++r ; 
            mp[s[r]]++ ;    
        }     
    } 
    cout << ans << endl ; 
 
    return 0; 
} 