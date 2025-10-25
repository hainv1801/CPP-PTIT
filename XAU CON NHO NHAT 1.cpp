#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
       string s1,s2;
       cin>>s1>>s2;
       int cnt1[256]={0}, cnt2[256]={0};
       for(char x: s2)
       cnt2[x]++;
       int ans=INT_MAX, l=0, res=0, idx=-1;
       for(int i=0 ; i<s1.size(); i++)
       {
            cnt1[s1[i]]++;
            if(cnt1[s1[i]]<=cnt2[s1[i]])
                res++;
            if(res==s2.size())
            {
                while(cnt1[s1[l]]>cnt2[s1[l]] || cnt2[s1[l]]==0)
                {
                    if(cnt1[s1[l]]>cnt2[s1[l]])
                    {
                        cnt1[s1[l]]--;
                    }
                    ++l;                    
                }
                if(ans>i-l+1)
                    {
                        ans=i-l+1;
                        idx=l;
                    }
            }
       }
       if(idx==-1) cout<<"-1\n";
       else
       {
            cout<<s1.substr(idx,ans)<<endl;
       }
    }
        
        
}