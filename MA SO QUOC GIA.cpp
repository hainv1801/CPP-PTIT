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
		int res;
		for(int i=0;i<s.size();i++)
		{
			if(s[i]=='0' && s[i+1]=='8' && s[i+2]=='4')
			res=i;
		}
		for(int i=0;i<s.size();i++)
		{
			if(i<res || i>res+2)
			cout<<s[i];
		}
		cout<<endl;
	}
}