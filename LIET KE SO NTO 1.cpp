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
	int a,b;
	cin>>a>>b;
	if(a>b)
	{
		int tmp=a;
		a=b;
		b=tmp;
	}
	for(int i=a;i<=b;i++)
	{
		if(nt(i)) cout<<i<<" ";
	}
}