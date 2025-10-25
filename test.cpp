#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		if(i==n)
		{
			for(int j=1;j<=n;j++)
			cout<<"*";
			cout<<endl;
		}
		else
		{
			for(int j=1;j<=n;j++)
			{
				if(j==1|| j==n)
				cout<<"*";
				else cout<<" ";
			}
			cout<<endl;
		}
	}
}