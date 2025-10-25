#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t; cin>>t;
	while(t--)
	{
		int n,c1=0,c2=0; cin>>n;
		long long a[n],b[n];
		for(int i=0;i<n;i++)
		{
			cin>>a[i];
			if(a[i]==0)
			{
				c1++;
			}
			else
			{
				b[c2]=a[i];
				c2++;
			}
		}
		for(int i=0;i<c2;i++)
		cout<<b[i]<<" ";
		for(int i=0;i<c1;i++)
		cout<<"0 ";
		cout<<endl;
	}
}