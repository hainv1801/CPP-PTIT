#include<bits/stdc++.h>
using namespace std;
bool check1(string s)
{
	for(int i=5;i<7;i++)
	{
		if(s[i]>=s[i+1]) return false;
	}
	if(s[9]<=s[7] || s[9]>=s[10]) return false;
	return true;
}
bool check2(string s)
{
	if(s[5]==s[6] && s[6]==s[7] && s[9]==s[10]) return true;
	return false;
}
bool check3(string s)
{
	if(s[5]!='6' && s[5]!='8') return false;
	if(s[6]!='6' && s[6]!='8') return false;
	if(s[7]!='6' && s[7]!='8') return false;
	if(s[10]!='6' && s[10]!='8') return false;
	if(s[9]!='6' && s[9]!='8') return false;
	return true;
}
int main()
{
	int t; cin>>t;
	while(t--)
	{
		string s;
		cin>>s;
		if(check1(s) || check2(s) || check3(s)) cout<<"YES\n";
		else
		cout<<"NO\n";
	}
}