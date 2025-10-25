#include<bits/stdc++.h>
using namespace std;
int main()
{
	int a,b,c;
	cin>>a>>b>>c;

	if(2*min(b,c) == b+c) cout<<"YES";
	else cout<<"NO";
}