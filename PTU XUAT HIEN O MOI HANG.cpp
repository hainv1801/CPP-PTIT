#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n][n];
    map<int, int> mp;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }
    for(int j = 0; j < n; j++)
    mp[a[0][j]] = 1;
    for(int i = 1; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(mp[a[i][j]] == i)
            mp[a[i][j]] = i + 1;
        }
    }
    int ok = 0;
    set<int> se;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(mp[a[i][j]] == n)
            {
                se.insert(a[i][j]);
                mp[a[i][j]] = 0;
                ok = 1;
            }
        }
    }
    if(ok == 0) cout << "NOT FOUND";
    else
    {
        for(auto x : se)
        cout << x << " ";
    }
}