#include<bits/stdc++.h>
using namespace std;
int main()
{
	string s;
	getline(cin,s);
	string tmp;
	vector<string> v;
	stringstream ss(s);
	while(ss>>tmp)
	{
		for(int i=0;i<tmp.size();i++)
		{
			if(i==0) tmp[i]=toupper(tmp[i]);
			else tmp[i]=tolower(tmp[i]);
		}
		v.push_back(tmp);
	}
	for(int i=0;i<v.size()-1;i++)
	{
		if(i==v.size()-2) cout<<v[i]<<", ";
		else
		cout<<v[i]<<" ";
	}
	for(int i=0;i<v[v.size()-1].size();i++)
	v[v.size()-1][i]=toupper(v[v.size()-1][i]);
	cout<<v[v.size()-1];
}