#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll lt(ll x, ll y, ll p)
{
    ll res = 1;
    while(y)
    {
        if(y % 2 == 1)
        {
            res *= x;
            res %= p;
        }
        x *= x;
        x %= p;
        y /= 2;
    }
    return res;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        ll x, y, p;
        cin>>x>>y>>p;
        ll ans=lt(x, y, p);
        cout<<ans<<endl;
    }
}