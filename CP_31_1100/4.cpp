#include<bits/stdc++.h>
using namespace std;

int main(){
    int t ;
    cin >> t ;
    while (t--)
    {
        int n ;
        cin >> n ;
        vector<int> a(n) ;
        for (int i = 0 ; i < n ; i++)
        {
            cin >> a[i] ;
        }
        int l = 0 , r = 1 , ans = a[l] , sum = a[l] ;
        while (r < a.size())
        {
            if ((abs(a[l]) % 2) != (abs(a[r]) % 2))
            {
                sum += a[r] ;
                if (a[r] > sum)
                {
                    sum = a[r] ;
                    l++ ; 
                    r++ ;
                }
                else
                {         
                    l++ ; 
                    r++ ;
                }
           
            }
            else
            {
                l++ ;
                r++ ;
                sum = a[l] ;
            }
        ans = max(ans , sum) ;    
        }
    cout << max(ans , sum) << endl ;    
    }
    
    return 0;
}