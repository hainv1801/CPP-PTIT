#include<bits/stdc++.h>
using namespace std;
bool prime(int n)
{
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i==0) return false;
    }
    return n>1;
}
int sum_digit(int n)
{
    int sum=0;
    while(n)
    {
        sum+=n%10;
        n/=10;
    }
    return sum;
}
int sum_uoc(int n)
{
    int sum=0;
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i==0)
        {
            while(n%i==0)
            {
                sum+=sum_digit(i);
                n/=i;   
            }
        }
    }
    if(n>1) sum+=sum_digit(n);
    return sum;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        if(prime(n)==0)
        {
            if(sum_digit(n)== sum_uoc(n))
            cout<<"YES\n";
            else cout<<"NO\n";
        }
        else cout<<"NO\n";
    }
}