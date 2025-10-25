#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        int k,ans=0;
        cin>>s>>k;
        for(int i=0;i<s.length();i++)
        {
            int cnt=0;
            map<char,int> mp;          
            for(int j=i;j<s.length();j++)
            {
                if(mp.find(s[j])==mp.end())
                {
                    mp[s[j]]++;
                    cnt++;
                }
                if(cnt==k)
                ans++;
                else if(cnt>k)
                break;
            }
        }
        cout<<ans<<endl;
    }
}