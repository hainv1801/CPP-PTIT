#include<bits/stdc++.h>
using namespace std;
bool tn(string s)
{
	int l=0,r=s.size()-1;
	while(l<r)
	{
		if(s[l]!=s[r]) return false;
		l++;
		r--;
	}
	return true;
}
bool chan(string s)
{
	for(int i=0;i<s.size();i++)
	{
		if(s[i]=='1' || s[i]=='3' || s[i]=='5' || s[i]=='7' || s[i]=='9') return false;
	}
	return true;
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		string s;
		cin>>s;
		if(chan(s) && tn(s))
		cout<<"YES\n";
		else
		cout<<"NO\n";
	}
}