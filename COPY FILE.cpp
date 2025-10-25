#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("DATA.in", "r", stdin);
	int n, m;
	cin >> n >> m;
	int a[n], b[m];
	set<int> s1;
	set<int> s2;
	for(int i = 0; i < n; i++)
	{
		cin >> a[i];
		s1.insert(a[i]);
	}
	for(int i = 0; i < m; i++)
	{
		cin >> b[i];
		if(s1.find(b[i]) != s1.end())
			s2.insert(b[i]);
	}
	for(int x : s2)
	cout << x << " ";
	
}