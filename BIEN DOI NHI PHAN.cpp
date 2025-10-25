#include<bits/stdc++.h>
using namespace std;
int a[200][200];
int hang[200], cot[200];
int main()
{
    int t; cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
    
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            cin>>a[i][j];
        }
        int c1=0,c2=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(a[i][j]==1)
                {
                    hang[c1]=i;
                    c1++;
                    cot[c2]=j;
                    c2++;
                }
            }
        }
        for(int i=0;i<c1;i++)
        {
           for(int j=0;j<m;j++)
           a[hang[i]][j]=1;
        }
       for(int i=0;i<n;i++)
        {
           for(int j=0;j<c2;j++)
           a[i][cot[j]]=1;
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }
    }
}