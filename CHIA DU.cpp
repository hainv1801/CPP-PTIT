#include<iostream>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int a,m,ok=0;
		cin>>a>>m;
		for(int i=0;i<m;i++)
		{
			if((a*i)%m==1)
			{
				ok=1;
				cout<<i;
				break;
			}
		}
		if(ok==0) cout<<"-1";
		cout<<endl;
	}
}