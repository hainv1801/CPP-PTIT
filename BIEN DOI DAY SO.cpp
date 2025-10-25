#include<bits/stdc++.h>
using namespace std;
bool check(int a[], int n)
{
    int l=0, r=n-1;
    while(l<r)
    {
        if(a[l]!=a[r])
        return false;
        l++;
        r--;
    }
    return true;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++)
        cin>>a[i];
        int rin=0;
        for(int i=0;i<n-1;i++)
        {
            
        }
    }
}