#include<bits/stdc++.h>
using namespace std;
bool check(long long n, long long k)
{
	set<long long> s;
	for(int i = 1; i <= k; i++)
	{
		int r = n % i;
		s.insert(r);
		if(s.size() < i) return false;
	}
	return true;
}
int main()
{
	long long n, k;
	cin >> n >> k;
	if(check(n, k)) cout << "Yes\n";
	else cout << "No\n";
}