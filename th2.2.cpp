#include<bits/stdc++.h>
using namespace std;
bool check(int n)
{
    while(n)
    {
        int r=n%10;
        if(r!=1 && r!=0)
        return false;
        n/=10;
    }
    return true;
}
int main()
{
    int n;
    cin>>n;
    int cnt=0;
    for(int i=1;i<=n;i++)
    {
        if(check(i))
        cnt++;
    }
    cout<<cnt;
}