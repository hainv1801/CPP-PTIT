#include<bits/stdc++.h>
using namespace std;
string dp[105][105];
string a[105][105];
int n;
void loang()
{
    if(a[1][1] == "1") dp[1][1] = "1";
    else dp[1][1] = "0";
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(i == 1 && j == 1) continue;
            if(i == 1) dp[i][j] = dp[i][j - 1] + a[i][j];
            else if(j == 1) dp[i][j] = dp[i - 1][j] + a[i][j];
            else dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]) + a[i][j];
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
    string rin = dp[n][n];
    // cout << rin << endl;
    while(rin.length() > 1 && rin[0] == '0') rin.erase(0, 1);
    while(rin.length() % 4 != 0) rin = "0" + rin;
    for(int i = 0; i < rin.length(); i+=4)
    {
        int tmp = (rin[i] - '0') * 8 + (rin[i + 1] - '0') * 4 + (rin[i + 2] - '0') * 2 + (rin[i + 3] - '0');
        if(tmp < 10) cout << tmp;
        else if(tmp == 10) cout << "A";
        else if(tmp == 11) cout << "B";
        else if(tmp == 12) cout << "C";
        else if(tmp == 13) cout << "D";
        else if(tmp == 14) cout << "E";
        else if(tmp == 15) cout << "F";
    }
    
}