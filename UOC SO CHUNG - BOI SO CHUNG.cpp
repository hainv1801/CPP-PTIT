#include<iostream>
using namespace std;
int gcd(int a,int b)
{
	if(b==0)
	return a;
	return gcd(b,a%b);
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		long long lcm=1ll*a*b/gcd(a,b);
		cout<<lcm<<" "<<gcd(a,b)<<endl;
	}
}