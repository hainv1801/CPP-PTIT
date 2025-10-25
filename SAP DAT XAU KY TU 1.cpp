#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		string s;
		cin>>s;
		int a=s.size(),ok=1;
		map<char,int>mp;
		for(int i=0;i<a;i++)
		mp[s[i]]++;
		for(auto x:mp)
		{
			if(a%2==0 && x.second>a/2)
			{
				cout<<"0\n";
				ok=0;
				break;
			}
			else if(a%2==1 && x.second>a/2+1)
			{
				cout<<"0\n";
				ok=0;
				break;
			}
		}
		if(ok==1) cout<<"1\n";
	}
}