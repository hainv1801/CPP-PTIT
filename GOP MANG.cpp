#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{
    int n;
    cin >> n;
    ll a[n];
    priority_queue<ll, vector<ll>, greater<ll>> q;
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
        q.push(a[i]);
    }
    ll cost = 0;
    while(q.size() > 1)
    {
        ll tmp1 = q.top();
        q.pop();
        ll tmp2 = q.top();
        q.pop();
        cost += tmp1 + tmp2;
        q.push(tmp1 + tmp2);
    }
    cout << cost << " " << q.top();
    
}