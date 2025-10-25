#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t; cin>>t;
	while(t--)
	{
		int n,m=0,p=0,q=0;
		cin>>n;
		int a[n],tang[n],giam[n];
		for(int i=0;i<n;i++)
		cin>>a[i];
		sort(a,a+n);
		for(int i=0;i<n;i++)
		{
			if(i<n/2)
			{
				tang[m]=a[i];
				m++;
			}
			else
			{
				giam[p]=a[i];
				p++;
			}
		}
		for(int i=0;i<n;i++)
		{
			if(i%2==0)
			{
				cout<<giam[p-1]<<" ";
				p--;
			}
			else
			{
				cout<<tang[q]<<" ";
				q++;
			}
		}
		cout<<endl;
	}
}