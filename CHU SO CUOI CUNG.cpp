#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll powMod(ll n, ll m, ll mod)
{
    ll ans = 1;
    while(m)
    {
        if(m % 2 == 1)
        {
            ans *= n;
            ans %= mod;
        }
        n *= n;
        n %= mod;
        m /= 2;
    }
    return ans;
}
int main()
{
    ll n, m, k;
    cin >> n >> m >> k;
    ll mod = pow(10, k);
    cout << powMod(n, m, mod);
}