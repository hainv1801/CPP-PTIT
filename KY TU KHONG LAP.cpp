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
		
		for(int i=0;i<s.size();i++)
		{
			int ok=1;
			for(int j=0;j<s.size();j++)
			{
				if(s[j]==s[i] && j!=i)
				{
					ok=0;
					break;
				}
			}
			if(ok==1) cout<<s[i];
		}
		cout<<endl;
	}
}