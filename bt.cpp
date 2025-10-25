#include<bits/stdc++.h>
using namespace std;
int demUoc(long long n)
{
	int cnt = 0;
	for(int i = 1; i <= sqrt(n); i++)
	{
		if(n % i == 0)
		{
			if(i * i == n) cnt++;
			else cnt += 2;
		}
	}
	return cnt;
}
int main()
{
	int n;
	cin >> n;
	for(int i = 1; i < 1000000; i++)
	{
		if(demUoc(i) == n)
		{
			cout << i;
			break;
		}
	}
}