#include<iostream>
#include<math.h>
using namespace std;
bool nt(int n)
{
	if(n<2) return false;
	for(int i=2;i<=sqrt(n);i++)
	{
		if(n%i==0) return false;
	}
	return true;
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int m,n;
		cin>>m>>n;
		for(int i=m;i<=n;i++)
		{
			if(nt(i))
			cout<<i<<" ";
		}
		cout<<endl;
	}
}