#include<bits/stdc++.h>
using namespace std;
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, -1, 0, 1};
int a[101][101], b[101][101];
int n, m, cv = 0;
void dfs(int i, int j)
{
    a[i][j] = 0;
    int cnt = 0;
    for(int k = 0; k < 4; k++)
    {
        int i1 = i + dx[k];
        int j1 = j + dy[k];
        if(i1 >= 0 && i1 < n && j1 >= 0 && j1 < m && b[i1][j1] == 1)
        {
            cnt++;
        }
    }
    cv += 4 - cnt;
    for(int k = 0; k < 4; k++)
    {
        int i1 = i + dx[k];
        int j1 = j + dy[k];
        if(i1 >= 0 && i1 < n && j1 >= 0 && j1 < m && a[i1][j1] == 1)
        {
            dfs(i1, j1);
        }
    }
}
int main()
{
    int ans = 0;
    cin >> n >> m;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> a[i][j];
            b[i][j] = a[i][j];
        }
    }
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(a[i][j] == 1)
            {
                cv = 0;
                dfs(i, j);
            }
            ans = max(ans, cv);
        }
    }
    cout << ans;
}