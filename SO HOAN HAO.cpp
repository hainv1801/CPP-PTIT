#include<bits/stdc++.h>
using namespace std;
long long tong_uoc_so(long long n)
{
	long long sum=0;
	for(int i=1;i<=sqrt(n);i++)
	{
		if(n%i==0)
		{
			sum=sum+i+n/i;
			if(i==n/i) sum-=i;
			if(i==1) sum-=n;
		}
	}
	return sum;
}
int main()
{
	int t; cin>>t;
	while(t--)
	{
		long long n;
		cin>>n;
		if(tong_uoc_so(n)==n) cout<<"1\n";
		else cout<<"0\n";	
	}
}