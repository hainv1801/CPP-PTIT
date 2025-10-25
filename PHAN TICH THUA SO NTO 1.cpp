#include<iostream>
#include<math.h>
using namespace std;
void pt(int n)
{
	for(int i=2;i<=n;i++)
	{
		if(n%i==0)
		{
			int mu=0;
			while(n%i==0)
			{
				mu++;
				n/=i;
			}
			cout<<i<<" "<<mu<<" ";
		}
		
	}
	if(n!=1)
	cout<<n<<"1";
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int n;
		cin>>n;
		pt(n);
		cout<<endl;
	}
}