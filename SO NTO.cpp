#include<bits/stdc++.h>
using namespace std;
int prime[10000005]={0};


void sieve(int n)
{
	
	prime[0]=1;
	prime[1]=1;
	for(int i=2;i<=sqrt(n);i++)
	{
		if(prime[i]==0 && i<=n)
		{
			cout<<i<<" ";
			for(int j=i*i; j<=n; j+=i)
			prime[j]=1;
		}
		if(i>n) break;
	}
	for(int i=sqrt(n)+1;i<=n;i++)
	{
		if(prime[i]==0)
		cout<<i<<" ";
	}
}
int main()
{
	int n;
	cin>>n;
	sieve(n);
}