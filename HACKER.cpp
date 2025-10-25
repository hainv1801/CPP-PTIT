#include<bits/stdc++.h>
using namespace std;
#define MOD (int)1e9 +7;
int main()
{
	long long n, m, sum = 0;
	cin >> n >> m;
	long long a[n], b[n] = {0};
	for(int i = 0; i < n; i++)
	{
		cin >> a[i];
		sum += a[i];
	}
	long long cnt = 0;
	long long  tmp = m - sum;
//	cout << tmp << endl;
	for(int i = 1; i < n; i++)
	{
		b[i] = b[] 
	}
	cnt %= MOD;
	cout << cnt;
}