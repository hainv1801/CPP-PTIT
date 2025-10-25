#include<iostream>
#include<math.h>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		long long n,res=2;
		cin>>n;
		for(int i=2;i<=sqrt(n);i++)
		{
			if(n%i==0)
			{
				if(i>res) res=i;
				while(n%i==0)
				n/=i;
			}
		}
		if(n>1) res=n;
		cout<<res<<endl;
	}
}