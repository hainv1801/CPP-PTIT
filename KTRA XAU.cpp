#include<bits/stdc++.h>
using namespace std;
int main()
{
	char c;
	cin >> c;
	set<char> s;
	string str = "iloveptit";
	for(char x: str)
	s.insert(x);
	if(s.find(c) != s.end()) cout << "YES\n";
	else cout << "NO\n";
}