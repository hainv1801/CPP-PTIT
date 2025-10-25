#include<bits/stdc++.h>
using namespace std;


int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	int n,q;
	cin>>n>>q;
	long long a[n];
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[i]=a[i-1]+a[i];
	}
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		cout<<a[r]-a[l-1]<<endl;
	}
}