#include<bits/stdc++.h>
using namespace std;
int a[501][501], dp[501][501];
int n, m;
void loang()
{
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        {
            if(i == 1 && j == 1) dp[i][j] = a[i][j];
            else if(i == 1) dp[i][j] = dp[i][j - 1] + a[i][j];
            else if(j == 1) dp[i][j] = dp[i - 1][j] + a[i][j];
            else dp[i][j] = max({dp[i][j - 1], dp[i - 1][j], dp[i - 1][j - 1]}) + a[i][j];
        }
    }
}
int main()
{
    cin >> n >> m;
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        cin >> a[i][j];
    }
    loang();
    cout << dp[n][m];
}