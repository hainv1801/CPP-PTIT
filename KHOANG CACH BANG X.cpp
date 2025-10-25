#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, x, ok=0;
        cin >> n >> x;
        int a[n];
        map<int, int> mp;
        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
            mp[a[i]]=1;
        }
        
        for(int i = 0; i < n; i++)
        {
            if(mp[a[i] + x])
            {
                cout << "1\n";
                ok=1;
                break;
            }
        }
        if(ok == 0) cout << "-1\n";
    }
}