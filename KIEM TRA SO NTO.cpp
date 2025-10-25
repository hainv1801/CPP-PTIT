#include<iostream>
#include<math.h>
using namespace std;
bool check(int n)
{
	if(n<2) return false;
	for(int i=2;i<=sqrt(n);i++)
	{
		if(n%i==0) return false;
		
	}
	return true;
}
int main()
{
	int n;
	cin>>n;
	if(check(n)) cout<<"YES\n";
	else cout<<"NO\n";
}