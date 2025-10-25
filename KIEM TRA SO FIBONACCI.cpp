#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll fibo[93];
void fibonacci()
{
    fibo[0]=0;
    fibo[1]=1;
    for(int i=2;i<=93;i++)
    fibo[i]=fibo[i-1]+fibo[i-2];
}
int main()
{
    int t;
    cin>>t;
    fibonacci();
    while(t--)
    {
        ll n;
        cin>>n;
        for(int i=0;i<=93;i++)
        {
            if(n<fibo[i])
            {
                cout<<"NO\n";
                break;
            }
            if(n==fibo[i])
            {
                cout<<"YES\n";
                break;
            }
        }
    }
}