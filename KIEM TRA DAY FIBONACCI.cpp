#include<bits/stdc++.h>
using namespace std;
int fibo[50];
void fibonacci()
{
    fibo[0]=0;
    fibo[1]=1;
    for(int i=2;i<50;i++)
    fibo[i]=fibo[i-1]+fibo[i-2];
}
bool check(int n)
{
    fibonacci();
    for(int i=0;i<50;i++)
    {
        if(n<fibo[i]) return false;
        if(n==fibo[i]) return true;
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++)
        cin>>a[i];
        for(int i=0;i<n;i++)
        {
            if(check(a[i]))
            cout<<a[i]<<" ";
        }
        cout<<endl;
    }
}