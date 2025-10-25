#include<iostream>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		long long k,s=0;
		int n;
		cin>>n>>k;
		for(int i=1;i<=n;i++)
		s+=i%k;
		if(s==k) cout<<1;
		else cout<<0;
		cout<<endl;
	}
}