#include<bits/stdc++.h>
using namespace std;
int main()
{
	string s,word;
	getline(cin,s);
	cin>>word;
	stringstream ss(s);
	string tmp;
	while(ss>>tmp)
	{
		if(tmp!=word)
		cout<<tmp<<" ";
	}
}