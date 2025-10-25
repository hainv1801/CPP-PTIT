#include<bits/stdc++.h>
using namespace  std;
void solve(int w, int h, int n)
{
	int cnt=1;
	if(w%2==1 && h%2==1)
	{
		if(n>1) cout<<"NO\n";
		else cout<<"YES\n";
	}
	else
	{
		while(w%2==0)
		{
			w/=2;
			cnt*=2;
		}
		while(h%2==0)
		{
			h/=2;
			cnt*=2;
		}
		if(cnt>=n) cout<<"YES\n";
		else cout<<"NO\n";
	}
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int w,h,n;
		cin>>w>>h>>n;
		solve(w,h,n);
	}
}