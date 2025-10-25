#include<bits/stdc++.h>
using namespace std;
int a[10005];
int find_max(int l,int r)
{
    int max=-1e9;
    int idx;
    for(int i=l;i<=r;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
            idx=i;
        }
    }
    return idx;
}
bool check(int l,int r)
{
    int idx=find_max(l,r);
    for(int i=l+1;i<idx;i++)
    {
        if(a[i]<a[i-1]) return false;
    }
    for(int i=idx+1;i<r;i++)
    {
        if(a[i]<a[i+1]) return false;
    }
    return true;
}
int main()
{
    int t; cin>>t;
    while(t--)
    {
        int n,l,r;
        cin>>n;
        for(int i=0;i<n;i++)
        cin>>a[i];
        cin>>l>>r;
        if(check(l,r)) cout<<"Yes\n";
        else cout<<"No\n";
    }
}