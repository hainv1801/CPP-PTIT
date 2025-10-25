#include<bits/stdc++.h>
using namespace std;
#define ll long long
bool prime(int n)
{
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i==0)
        return false;
    }
    return n>1;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        ll n,cnt=0;
        cin>>n;
        int r=sqrt(n);
        for(int i=1; i<=r;i++)
        {
            if(prime(i)) cnt++;
        }
        cout<<cnt<<endl;
    }
}