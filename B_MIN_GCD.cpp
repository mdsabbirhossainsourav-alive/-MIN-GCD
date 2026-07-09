#include <bits/stdc++.h>
using namespace std;
int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--) 
    {
        int n;
        cin >> n;
        vector<long long> a(n);
        long long mn = LLONG_MAX;
        for(int i=0; i<n; i++) 
        {
            cin >> a[i];
            mn = min(mn,a[i]);
        }
        int cnt = 0;
        long long g = 0;
        for(int i=0; i<n; i++) 
        {
            if(a[i] == mn) 
            {
                cnt++;
            } 
            else if(a[i]%mn == 0) 
            {
                if(g == 0)
                {
                    g = a[i]/mn;
                }
                else
                {
                    g = gcd(g,a[i]/mn);
                }  
            }
        }
        if(cnt >= 2 || g == 1)
        {
            cout << "Yes" << endl;
        } 
        else
        {
            cout << "No" << endl;
        } 
    }
    return 0;
}