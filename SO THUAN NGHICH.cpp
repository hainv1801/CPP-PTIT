#include<iostream>
using namespace std;
long long tn(long long n)
{
	long long ans=0;
	while(n)
	{
		int r=n%10;
		ans=ans*10 +r;
		n/=10;
	}
	return ans;
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		long long n;
		cin>>n;
		if(n==tn(n))
		cout<<"YES\n";
		else
		cout<<"NO\n";
	}
}