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
        int cnt[256]={0};
        set<char>se;
        for(char x:s)
        {
            se.insert(x);
        }
        int ans=INT_MAX, start=0, idx=-1, dem=0;
        for(int i=0; i<s.size(); i++)
        {
            cnt[s[i]]++;
            if(cnt[s[i]]==1)
            dem++;
            if(dem==se.size())
            {
                while(cnt[s[start]]>1)
                {
                    cnt[s[start]]--;
                    start++;
                }
                if(ans>i-start+1)
                {
                    ans=i- start + 1;
                    idx=start;
                }
            }
        }
        cout<<ans<<endl;
    }
}