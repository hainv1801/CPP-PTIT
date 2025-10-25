#include<bits/stdc++.h>
using namespace std;
bool nt(int n)
{
	for(int i=2;i<=sqrt(n);i++)
	{
		if(n%i==0)
		return false;
	}
	return true;
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int n,ok=0;
		cin>>n;
		for(int i=2;i<=n/2;i++)
		{
			if(nt(i) && nt(n-i))
			{
				ok=1;
				cout<<i<<" "<<n-i<<endl;
				break;
			}
		}
		if(ok==0) cout<<-1<<endl;
	}
}