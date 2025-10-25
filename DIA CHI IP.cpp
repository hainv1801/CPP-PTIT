#include<bits/stdc++.h>
using namespace std;
int cnt[10000005] = {0};
int main()
{
	int n;
	cin >> n;
	int a[n];
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i];
		cnt[a[i]]++;
	}
	for(int i = 1; i <= 10000000; i++)
	{
		if(cnt[i] == 0)
		{
			cout << i;
			break;
		}
	}
}