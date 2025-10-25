#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        int tmp=s.size()-2;
        while(s[tmp]<=s[tmp+1] && tmp>=0)
        {
            tmp--;
        }
        if(tmp==-1) cout<<"-1\n";
        else
        {       
            for(int i=s.size()-1;i>tmp;i--)
            {
                if(s[i]<s[tmp] && s[i]!=s[i-1])
                {
                    swap(s[i],s[tmp]);
                    break;
                }
            }
            for(int i=0;i<s.size();i++)
            cout<<s[i];
            cout<<endl;
        }
    }
}