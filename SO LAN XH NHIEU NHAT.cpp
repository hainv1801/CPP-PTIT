#include<bits/stdc++.h>
using namespace std;
int cnt[1000005] = {0};
int main()
{
	int n;
	cin >> n;
	int a[n];
	for(int i = 0; i < n; i++)
	{
		cin >> a[i];
		cnt[a[i]]++;
	}
	int res = 0, ans = 1e9;
	for(int x: a)
	{
		if(cnt[x] > res)
		{
			res = cnt[x];
			ans = x;
		}
		else if(cnt[x] == res && x < ans)
		ans = x;
	}
	cout << ans;
}