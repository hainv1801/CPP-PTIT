#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t; cin>>t;
	while(t--)
	{
		int n,k;
		cin>>n>>k;
		long long a[n];
		for(int i=0;i<n;i++)
		cin>>a[i];
		multiset<int>ms;
		for(int i=0;i<n;i++)
		ms.insert(a[i]);
		cout<<*next(ms.begin(),k-1);
		cout<<endl;
	}
}