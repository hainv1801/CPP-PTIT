#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,ok=0;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++)
        cin>>a[i];
        int l=0, r=0;
        for(int i=1;i<n;i++)
        r+=a[i];
        for(int i=1;i<n-1;i++)
        {
            l+=a[i-1];
            r-=a[i];
            if(l==r)
            {
                ok=1;
                cout<<i+1<<endl;
                break;
            }
        }
        if(ok==0) cout<<"-1\n";
    }
}