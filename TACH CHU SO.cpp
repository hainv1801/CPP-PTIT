#include<bits/stdc++.h>
using namespace std;
int sum(string s)
{
    int rin=0;
    for(int i=0;i<s.size();i++)
    {
        if(isdigit(s[i]))
        {
            rin+= s[i]-'0';
        }

    }
   
    return rin;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        multiset<char> se;
        for(int i=0;i<s.size();i++)
        {
            if(isalpha(s[i]))
            se.insert(s[i]);
        }
        for(char x: se)
        cout<<x;
        cout<<sum(s)<<endl;;
    }
}