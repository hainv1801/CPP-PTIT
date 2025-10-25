#include<bits/stdc++.h>
using namespace std;
int a[101][101], dp[101][101];
int n;
void loang()
{
    for(int j = 1; j <= n; j++)
    {
        for(int i = 1; i <= n; i++)
        {
            if(j == 1) dp[i][j] = a[i][j];
            else if(i == 1) dp[i][j] = max(dp[i][j - 1], dp[i + 1][j - 1]) + a[i][j];
            else if(i == n) dp[i][j] = max(dp[i][j - 1], dp[i - 1][j - 1]) + a[i][j];
            else 
                dp[i][j] = max({dp[i][j - 1], dp[i - 1][j - 1], dp[i + 1][j - 1]}) + a[i][j];
        }
    }
}
int main()
{
    cin >> n;
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        cin >> a[i][j];
    }
    loang();
    // for(int i = 1; i <= n; i++)
    // {
    //     for(int j = 1; j <= n; j++)
    //     cout << dp[i][j] << " ";
    //     cout << endl;
    // }
    int ans = INT_MIN;
    for(int i = 1; i <= n; i++)
    {
        ans = max(ans, dp[i][n]);
    }
    cout << ans;
}