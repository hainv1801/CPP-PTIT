#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int n; cin>>n;
		int a[n];
		set<int>s;
		for(int i=0;i<n;i++)
		{
			cin>>a[i];
			s.insert(a[i]);
		}
		int l=*s.begin(), r=*s.rbegin(), d=s.size();
		cout<<r-l-d+1<<endl;
	}
}