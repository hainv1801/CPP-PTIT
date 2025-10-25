#include<bits/stdc++.h>
using namespace std;
const int MOD = (int)1e9 + 7;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, x;
        cin >> n >> x;
        long long a[n];
        for(int i = 0; i < n; i++)
        cin >> a[i];
        long long ans = 0, tmp = 1;
        for(int i = n - 1; i >= 0; i--)
        {
            ans += a[i] * tmp;
            tmp *= x;
            tmp %= MOD;
            ans %= MOD;
        }
        cout << ans << endl;
    }
}