#include<bits/stdc++.h>
using namespace std;
bool prime(int n)
{
    for(int i=2;i<=sqrt(n); i++)
    {
        if(n%i==0)
        return false;
    }
    return n>1;
}
int euler(int n)
{
    int res=n;
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i==0)
        {
            res-=res/i;
            while(n%i==0)
            {
                n/=i;
            }
        }
    }
    if(n!=1) res-=res/n;
    return res;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int x;
        cin>>x;
        int rin= euler(x);
        if(prime(rin)) cout<<"1\n";
        else cout<<"0\n";
    }
}