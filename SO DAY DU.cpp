#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t; cin>>t;
	while(t--)
	{
		int ok=1;
		string s;
		cin>>s;
		set<char>se;
		for(int i=0;i<s.size();i++)
		{
			if(s[0]=='0')
			{
				ok=0;
				break;
			}
			if(s[i]>='0' && s[i]<='9')
			se.insert(s[i]);
			else
			{
				ok=0;
				break;
			}
		}
		if(ok==0) cout<<"INVALID\n";
		else if(se.size()==10) cout<<"YES\n";
		else cout<<"NO\n";
	}
}