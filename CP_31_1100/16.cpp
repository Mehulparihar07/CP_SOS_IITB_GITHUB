#include<bits/stdc++.h>
using namespace std;

int main(){
    long long t ;
    cin >> t ;
    while (t--)
    {
        long long n ;
        cin >> n ;
        vector<long long> c(n) , prefsum(n) ;
        for (long long i = 0 ; i < n ; i++)
        {
            cin >> c[i] ;
           
        }
        sort(c.begin() , c.end()) ;
        prefsum[0] = c[0] ;
        for (long long i = 1 ; i < n ; i++)
        {
        
            prefsum[i] = c[i] + prefsum[i-1] ;

        }
        
        if (c.size() == 1)
        {
            if (c[0] == 1)
            {
                cout << "YES" << endl ;
            }
            else
            {
                cout << "NO" << endl ;
            }
        }
        else if (c.size() == 2)
        {
            if (c[0] == 1 && c[1] == 1)
            {
                cout << "YES" << endl ;
            }
            else
            {
                cout << "NO" << endl ;
            }  
        }
        else
        {
            bool ok = false ;
            for (long long i = 2 ; i < n ; i++)
            {
                if (c[0] == 1 && c[1] == 1)
                {
                    if (c[i] > prefsum[i-1])
                    {
                        cout << "NO" << endl ;
                        ok = true ;
                        break ;
                    }    
                }
                else
                {
                    cout << "NO" << endl ;
                    ok = true ;
                    break ;
                }
                
            }
            if (!ok)
            {
                cout << "YES" << endl ;
            }
            
        }
        
        
    }
    
    return 0;
}