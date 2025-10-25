#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    long long cnt=0;
    cin>>n;
    int a[n];
    set<int> se;
    for(int i=0; i<n; i++)
    {
        cin>> a[i];
        se.insert(a[i]);
    }
    if(se.size()==1)
    {
        if(n%2==0)
        {
            int rin1=(n-1)/2, rin2=(n-1)/2 +1;
            cnt = ( rin1 * (rin1+1) / 2) + ( rin2 * (rin2+1) / 2); 
        }
        else
        {
            int rin=(n-1)/2;
            cnt = 2* ( rin* (rin+1)/2);
        }
    }
    else
    {
        for(int i=n-1;i>0;i--)
        {
            if(a[i]<=a[i-1])
            {
                int r = a[i-1] - a[i];
                cnt += (r+1);
                if(r%2==0)
                {
                    if(a[i+1]<= a[i]+ (r+1)/2)
                    a[i-1]-=r+1;
                    else{
                        a[i]+=(r+1)/2;
                        a[i-1] -= ((r+1)/2 +1);
                    } 
                }
                else 
                {
                    if(a[i+1]<= a[i]+ (r+1)/2)
                    a[i-1]-=r+1;
                    else{
                        a[i]+=(r+1)/2;
                        a[i-1] -= (r+1)/2;
                    } 
                }
            }
        }
       
    }
    // for(int i=0;i<n;i++)
    // cout<<a[i]<<" ";
    // cout<<endl;
    cout<<cnt;
}