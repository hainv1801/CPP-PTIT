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
bool cp(int n)
{
	int a=sqrt(n);
	if(a*a==n) return true;
	return false; 
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int n;
		cin>>n;
		for(int i=4;i<=n;i++)
		{
			if(cp(i) && nt(sqrt(i)))
			cout<<i<<" ";
		}
		cout<<endl;
	}
}