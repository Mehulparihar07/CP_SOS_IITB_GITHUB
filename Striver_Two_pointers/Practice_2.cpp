#include<bits/stdc++.h>
using namespace std;

int main(){
    string s ;
    cin >> s ;

    int i = 0, j = 0, maxlen = 0;
    int freq[256] = {};

    while (j < s.size()) {
    while (freq[(unsigned char)s[j]] > 0) {
        freq[(unsigned char)s[i]]--;
        i++;
    }

    freq[(unsigned char)s[j]]++;
    maxlen = max(maxlen, j - i + 1);
    j++;
}
    cout << maxlen << endl ;

    return 0;
}