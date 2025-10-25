#include<bits/stdc++.h>
using namespace std;
void min_sum(string x1,string x2)
{
    for(int i=0;i<x1.size();i++)
    {
        if(x1[i]=='6') x1[i]='5';
    }
    for(int i=0;i<x2.size();i++)
    if(x2[i]=='6') x2[i]='5';
    long long sum= stoll(x1) + stoll(x2);
    cout<<sum<<" ";
}
void max_sum(string x1, string x2)
{
    for(int i=0;i<x1.size();i++)
    {
        if(x1[i]=='5') x1[i]='6';
    }
    for(int i=0;i<x2.size(); i++)
    if(x2[i]=='5') x2[i]='6';
    long long sum= stoll(x1) + stoll(x2);
    cout<<sum;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string x1,x2;
        cin>>x1>>x2;
        min_sum(x1,x2);
        max_sum(x1,x2);
        cout<<endl;
    }
}