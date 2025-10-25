#include<iostream>
#include<math.h>
using namespace std;
bool kt(int n)
{
	int c=0,l=0;
	while(n)
	{
		int r=n%10;
		if(r%2==0)
		c++;
		else
		l++;
		n/=10;
	}
	if(c==l) return true;
	return false;
}
int main()
{
	int n;
	cin>>n;
	int a=pow(10,n-1);
	int b=pow(10,n);
	int in=0;
	for(int i=a;i<b;i++)
	{
		if(kt(i))
		{
			in++;
			cout<<i<<" ";
		}
		if(in%10==0)
		cout<<endl;
	}
}