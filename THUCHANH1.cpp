#include<bits/stdc++.h>
using namespace std;
long long tich(long long n)
{
	long long p=1;
	while(n)
	{
		p*=n%10;
		n/=10;
	}
	return p;
}
int doben(long long n)
{
	if(n<10) return 0;
	else
	return doben(tich(n))+1;
}
int main()
{
	int t; cin>>t;
	while(t--)
	{
		long long n;
		cin>>n;
		cout<<doben(n)<<endl;
	}
}