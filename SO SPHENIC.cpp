#include<bits/stdc++.h>
using namespace std;
bool check(int n)
{
	int ans=0;
	for(int i=2;i<=sqrt(n);i++)
	{
		if(n%i==0)
		{	
			int cnt=0;
			while(n%i==0)
			{
				cnt++;
				n/=i;
				if(cnt>1) return false;
			}
			ans++;
		}
	}
	if(n!=1) ans++;
	if(ans==3) return true;
	else
	return false;
}
int main()
{
	int t; cin>>t;
	while(t--)
	{
		int n; cin>>n;
		if(check(n)) cout<<"1\n";
		else cout<<"0\n";
	}
}