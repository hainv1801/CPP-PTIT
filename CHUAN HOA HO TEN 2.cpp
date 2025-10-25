#include<bits/stdc++.h>
using namespace std;
void chuanhoa1(string s)
{
	vector<string> v;
	string tmp;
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
	cout<<v[v.size()-1]<<" ";
	for(int i=0;i<v.size()-1;i++)
	cout<<v[i]<<" ";
}

void chuanhoa2(string s)
{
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
	for(int i=1;i<v.size();i++)
	cout<<v[i]<<" ";
	cout<<v[0];
}
int main()
{
	int t;
	cin>>t;
	cin.ignore();
	while(t--)
	{
		int n;
		cin>>n;
		cin.ignore();
		string s;
		getline(cin,s);
		if(n==1)
		chuanhoa1(s);
		if(n==2)
		chuanhoa2(s);
		cout<<endl;
	}
}