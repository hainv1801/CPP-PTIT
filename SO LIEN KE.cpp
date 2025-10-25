#include<iostream>
#include<math.h>
using namespace std;
bool check(long long n)
{
	int ok=1;
	int r;
	while(n>10)
	{
		r=n%10;
		if(abs(r-((n/10)%10))!=1)
		{
			ok=0;
			break;
		}
		n/=10;
	}
	if(abs(n-r)!=1)
	ok=0;
	if(ok==0)
	return false;
	return true;
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		long long n;
		cin>>n;
		if(check(n))
		cout<<"YES\n";
		else
		cout<<"NO\n";
	}
}