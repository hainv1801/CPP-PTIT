#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> adj;
bool vs[1005];
int parent[1005];
void bfs(int u)
{
    vs[u] = true;
    queue<int> q;
    q.push(u);
    while(!q.empty())
    {
        int v = q.front();
        q.pop();
        for(int x : adj[v])
        {
            if(vs[x] == false)
            {
                vs[x] = true;
                q.push(x);
                parent[x] = v;
            }
        }
    }
}
void Path(int u, int v)
{
    memset(parent, 0, sizeof(parent));
    memset(vs, false, sizeof(vs));
    bfs(u);
    if(vs[v] == false) cout << "-1";
    else
    {
        vector<int> path;
        while(u != v)
        {
            path.push_back(v);
            v = parent[v];
        }
        path.push_back(u);
        reverse(path.begin(), path.end());
        for(int x : path) cout << x << " ";
    }
}
int main()
{
    int tc;
    cin >> tc;
    while(tc--)
    {
        int v, e, s, t;
        cin >> v >> e >> s >> t;
        adj.clear();
        adj.resize(v + 1);
        while(e--)
        {
            int x, y;
            cin >> x >> y;
            adj[x].push_back(y);
        }
        Path(s, t);
        cout << endl;
    }
}