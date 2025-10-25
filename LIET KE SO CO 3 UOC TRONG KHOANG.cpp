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
        ll l,r,cnt=0;
        cin>>l>>r;
        int a=sqrt(l), b=sqrt(r);
        for(int i=a;i<=b;i++)
        {
            if(prime(i))
            cnt++;
        }
        cout<<cnt<<endl;
    }
}