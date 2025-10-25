#include<iostream>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int n;
		cin>>n;
		int ok=1;
		while(n)
		{
			int r=n%10;
			if(r!=0 && r!=6 && r!=8)
			{
				ok=0;
				break;
			}
			n/=10;
		}
		if(ok==0)
		cout<<"NO\n";
		else
		cout<<"YES\n";
	}
	
 
}