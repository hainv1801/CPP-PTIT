#include<bits/stdc++.h>
using namespace std;
int main()
{
	vector<string> v;
	string s;
	getline(cin, s);
	for(int i=0;i<s.size();i++)
	s[i]=tolower(s[i]);
	string tmp;
	stringstream ss(s);
	while(ss>>tmp)
	{
		v.push_back(tmp);
	}
	cout<<v[v.size()-1];
	for(int i=0;i<v.size()-1;i++)
	cout<<v[i][0];
	cout<<"@ptit.edu.vn";
}