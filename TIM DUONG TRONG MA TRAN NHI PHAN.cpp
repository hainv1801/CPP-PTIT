#include<bits/stdc++.h>
using namespace std;
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, -1, 0, 1};
int n, m, x, y, z, t;
int d[1001][1001], a[1001][1001];
void bfs(int i, int j)
{
    a[i][j] = 0;
    d[i][j] = 0;
    queue<pair<int, int>> q;
    q.push({i, j});
    while(!q.empty())
    { 
        auto top = q.front();
        q.pop();
        for(int k = 0; k < 4; k++)
        {
            int i1 = top.first + dx[k];
            int j1 = top.second + dy[k];
            
            if(i1 >= 0 && i1 < n && j1 >= 0 && j1 < m && a[i1][j1] == 1)
            {
                
                d[i1][j1] = d[top.first][top.second] + 1;
                if(i1 == z && j1 == t) return;
                q.push({i1, j1});
                a[i1][j1] = 0;
            }
            
        }
    }
}
int main()
{
    int tc;
    cin >> tc;
    while(tc--)
    {
        // memset(d, 0, sizeof(d));
        cin >> n >> m >> x >> y >> z >> t;
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            cin >> a[i][j];
        }
        if(a[x][y] == 0 || a[z][t] == 0) cout << -1 << endl;
        else if (z == x && t == y) cout << 0 << endl;
        else
        {
            bfs(x, y);
            if(d[z][t])
            cout << d[z][t] << endl;
            else cout << "-1\n";
        }
    }
    
}