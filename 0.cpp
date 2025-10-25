#include<bits/stdc++.h>
using namespace std;
int a[209][209];
int main()
{
    int n, m;
    cin >> n >> m;
    int Max = -1e9, Min = 1e9;
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        cin >> a[i][j];
    }
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        {
            Min = min(a[i][j], Min);
            Max = max(a[i][j], Max);
        }
    }
    vector<pair<int, int>> min_pos, max_pos;
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(a[i][j] == Min) min_pos.push_back({i, j});
            if(a[i][j] == Max) max_pos.push_back({i, j});
        }
    }
    cout << Min << endl;
    for(auto x : min_pos) cout << x.first << " " << x.second << endl;
    cout << Max << endl;
    for(auto x : max_pos) cout << x.first << " " << x.second << endl;
}