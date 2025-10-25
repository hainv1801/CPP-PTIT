#include<bits/stdc++.h>
using namespace std;
bool check(int n)
{
	while(n)
	{
		int r = n%10;
		if(r != 0 && r != 1) return false;
		n/=10;
	}
	return true;
}
int main()
{
	int n, cnt = 0;
	cin >> n;
	for(int i = 1; i <= n; i++)
	{
		if(check(i))
		{
			cnt++;
		
		}
	}
	cout << cnt;
}