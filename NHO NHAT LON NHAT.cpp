#include<bits/stdc++.h>
using namespace std;
int main()
{
    int m,s;
    cin>>m>>s;
    int lon[m]={0}, be[m]={0};
    if(s>9*m || (s==0 && m>1))
    {
        cout<<"-1 -1";
        return 0;
    }
    int rin=s;
    for(int i=0;i<m;i++)
    {
        if(s>=9)
        {
            lon[i]=9;
            s-=9;
        }
        else
        {
            lon[i]=s;
            break;
        }
    }
    for(int i=m-1;i>=0;i--)
    {
        if(rin>=9)
        {
            be[i]=9;
            rin-=9;
        }
        else
        {
            if(i!=0)
            {
                be[i]=rin-1;
                be[0]=1;
                break;
            }
            else be[i]=rin;
        }
    }
    for(int i=0;i<m;i++)
    {
        cout<<be[i];
    }
    cout<<" ";
    for(int i=0;i<m;i++)
    cout<<lon[i];
}