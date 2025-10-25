#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t; cin>>t;
	cin.ignore();
	while(t--)
	{
		string s1,s2;
		getline(cin,s1);
		getline(cin,s2);
		string tmp1,tmp2;
		set<string> se;
		stringstream ss(s2);
		while(ss>>tmp2)
		{
			se.insert(tmp2);
		}
		set<string> se2;
		stringstream tach(s1);
		while(tach>>tmp1)
		{
			se2.insert(tmp1);
		}
		for(string x: se2)
		{
			if(se.find(x)==se.end())
			cout<<x<<" ";
		}
		cout<<endl;
	}
}