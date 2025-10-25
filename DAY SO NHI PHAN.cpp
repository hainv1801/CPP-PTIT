#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; cin>>t;
    while(t--)
    {
        int n; cin>>n;
        int a1[n], a2[n];
        for(int i=0;i<n;i++)
        cin>>a1[i];
        for(int i=0;i<n;i++)
        cin>>a2[i];
        int res=0;
        for(int i=0;i<n;i++)
        {
            int cnt=0, s1=0, s2=0;
            for(int j=i;j<n;j++)
            {
                s1+=a1[j];
                s2+=a2[j];
                if(s1==s2)
                {
                    cnt=j-i+1;
                }
                if(cnt>res) res=cnt;
            }
        }
        cout<<res<<endl;
    }
}