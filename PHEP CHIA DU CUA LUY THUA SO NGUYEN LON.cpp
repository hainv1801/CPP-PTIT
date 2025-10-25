#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll du(string a, ll m)
{
    ll r = 0;
    for(char x: a)
    {
        r = r * 10 + x - '0';
        r %= m;
    }
    return r;
}
ll powMOD(ll a, ll b, ll m)
{
    ll res = 1;
    while(b)
    {
        if(b % 2 == 1)
        {
            res *= a;
            res %= m;
        }
        a *= a;
        a %= m;
        b /= 2;
    }
    return res;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string a;
        ll b, m;
        cin >> a >> b >> m;
        ll r = du(a,m);
        cout << powMOD(r, b, m) << endl;
    }
}