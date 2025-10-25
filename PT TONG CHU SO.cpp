#include<bits/stdc++.h>
using namespace std;
long long tcs(long long n)
{
	long long sum=0;
	while(n)
	{
		sum+=n%10;
		n/=10;
	}
	return sum;
}
int main()
{
	set<long long> v;
	long long a,b,c;
	cin>>a>>b>>c;
	for(long long i=0;i<=81;i++)
	{
		long long tmp= 1ll* pow(i,a) * b + c;
		if(tcs(tmp)==i && tmp<=1e9)
		{
			v.insert(tmp);
		}
	}	
	cout<<v.size()<<endl;
	for(auto x: v)
	cout<<x<<" ";
	
}