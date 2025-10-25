#include<iostream>
using namespace std;
bool check(int n)
{
	if(n%10!=6) return false;
	if((n/10)%10!=8) return false;
	return true;
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int n;
		cin>>n;
		if(check(n))
		cout<<"1\n";
		else
		cout<<"0\n";
	}
}