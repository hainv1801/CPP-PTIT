#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		if(i==n/2+1)
		{
			for(int j=1;j<=n;j++)
			cout<<"*";
		}
		else
		{
			for(int j=1;j<=n;j++)
			{
				if(j==1 || j==4) cout<<"*";
				else cout<<" ";
			}
		}
		cout<<endl;
	}
}