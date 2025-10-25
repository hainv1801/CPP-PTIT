#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll a[1000005];
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL); 
    int n;
    cin >> n;
    map<ll, ll> mp;
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
        mp[a[i]]++;
    }
    for(int i = 0; i< n; i++)
    cout << mp[a[i]] << endl;
}