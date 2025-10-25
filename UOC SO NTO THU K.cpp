#include<iostream>
#include<math.h>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int n,k,cnt=0,ok=0;
		cin>>n>>k;
		for(int i=2;i<=sqrt(n);i++)
		{
			if(n%i==0)
			{
				while(n%i==0)
				{
					cnt++;
					if(cnt==k)
					{
						ok=1;
						cout<<i;
						break;
					}
					n/=i;
				}
			}
		}
		if(n>1)
		cnt++;
		if(cnt==k)
		{
			cout<<n;
			ok=1;
		}
		if(ok==0)
		cout<<"-1";
		cout<<endl;
	}
}