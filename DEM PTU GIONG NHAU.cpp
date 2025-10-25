#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; cin>>t;
    while(t--)
    {
        int n,cnt=0; 
        cin>>n;
        int a[n][n];
        
        map<int, int> mp;
        for(int i=0;i<n;i++)
        {
            set<int> se;
            for(int j=0;j<n;j++)
            {
                cin>>a[i][j];
                se.insert(a[i][j]);   
            }
            for(auto x: se)
            mp[x]++;
        }
        for(auto r:mp)
        {
            if(r.second == n) cnt++;
        }       
        cout<< cnt <<endl;
    }
}
