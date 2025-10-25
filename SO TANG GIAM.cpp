#include<bits/stdc++.h>
using namespace std;
bool isIncrease(int n)
{
	while(n >= 10)
	{
		int r = n % 10;
		int tmp = n / 10;
		if(r <= tmp % 10) return false;
		n /= 10;
	}
	return true;
}
bool isDecrease(int n)
{
	while(n >= 10)
	{
		int r = n % 10;
		int tmp = n / 10;
		if(r >= tmp % 10) return false;
		n /= 10;
	}
	return true;
}
bool prime(int n)
{
	if(n < 2) return false;
	for(int i = 2; i <= sqrt(n); i++)
	{
		if(n % i == 0) return false;
	}
	return true;
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	int t;
	cin >> t;
	while(t--)
	{
		int n, cnt = 0;
		cin >> n;
		int l = pow(10, n - 1);
		int r = pow(10, n);
		for(int i = l; i < r; i++)
		{
			if(isIncrease(i) || isDecrease(i))
			{
				if(prime(i)) cnt++;
			}
		}
		cout << cnt << endl;
	}
}