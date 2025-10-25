#include<bits/stdc++.h>
using namespace std;
bool check(int n)
{
    int sum=1;
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i==0)
        {
            if(i!=n/i)
            sum=sum +i + n/i;
            else sum+=i;
        }
    }
    if(sum>n) return true;
    return false;
}
int main()
{
    int l,r,cnt=0;
    cin>>l>>r;
    for(int i=l;i<=r;i++)
    {
        if(check(i)) cnt++;
    }
    cout<<cnt;
}