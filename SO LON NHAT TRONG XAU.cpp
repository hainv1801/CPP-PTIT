#include<bits/stdc++.h>
using namespace std;
void solve(string s)
{
    int res= INT_MIN, rin=0;
    for(int i=0;i<s.size();i++)
    {
        if(isdigit(s[i]))
        {
            rin=rin*10 + (s[i]-'0');
        }
        else
        {
            res=max(res, rin);
            rin=0;
        }
    }
    res=max(res, rin);
    cout<<res<<endl;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        solve(s);
    }
}