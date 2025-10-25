#include<bits/stdc++.h>
using namespace std;
void solve(int n,int a,int b)
{
	if(n==1) cout<<a<<endl;
	else
	{
		int cap=n/2;
		int gia_thuong = n*a;
		int gia_km = cap*b + (n-cap*2)*a;
		cout<<min(gia_thuong,gia_km)<<endl;
	}
}
int main()
{
	int t; cin>>t;
	while(t--)
	{
		int n,a,b;
		cin>>n>>a>>b;
		solve(n,a,b);
	}
}