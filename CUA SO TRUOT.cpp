#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n][n];
    vector<int> v;
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        cin >> a[i][j];
    }
    int m;
    cin >> m;
    int b[m][m];
    for(int i = 1; i <= m; i++)
    {
        for(int j = 1; j <= m; j++)
        cin >> b[i][j];
    }
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            int tmp = a[i][j] * b[(i % m) + 1][(j % m) + 1];
            v.push_back(tmp);
        }
    }
    int in = 0;
    for(int x : v)
    {
        cout << x << " ";
        in++;
        if(in % n == 0) cout << endl;
    }
}
