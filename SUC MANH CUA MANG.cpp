#include<bits/stdc++.h>
using namespace std;
int cnt[1000005]={0};
int main()
{
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++)
	cin>>a[i];
	for(int x:a)
	cnt[x]++;
	int res=0, maxx=0;
	for(int i=0;i<n;i++)
	{
		if(cnt[a[i]]>=maxx)
		{
			if(cnt[a[i]]==maxx)
			{
				res=max(res,a[i]);
			}
			else{
			
			maxx=cnt[a[i]];
			res=a[i];
		}
		}
	}
	cout<<res;
}