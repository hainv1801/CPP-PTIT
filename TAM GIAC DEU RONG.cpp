#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	for(int i=0;i<n-1;i++)
	{	
		for(int j=0;j<2*n;j++)
		{
			if(j==n-i-1 || j==n+i-1) cout<<"*";
			else cout<<" ";
		}	
		cout<<endl;
	}
	for(int i=0;i<2*n;i++)
	{
		if(i%2==0) cout<<"* ";
	}
}