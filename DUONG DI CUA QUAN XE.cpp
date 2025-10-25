#include<bits/stdc++.h>
using namespace std;
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, -1, 0, 1};
int n, s, t, cnt = 1;
int a[30][30];
void dfs(int i, int j)
{
    a[i][j] = 1;
    for(int k = 0; k < 4; k++)
    {
        int i1= i + dx[k], j1 = j + dy[k];
        if(i1 >= 1 && i1 <= n && j1 <= n && j1 >= 1 && a[i1][j1] == 0)
        {
            cnt++;
            dfs(i1, j1);
        }
    }
}
int main()
{
    cin >> n >> s >> t;
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        cin >> a[i][j];
    }
    cnt = 1;
    dfs(s, t);
    cout << cnt;
}