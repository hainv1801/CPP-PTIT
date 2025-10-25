#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a, long long b)
{
    if(b==0) 
    return a;
    return gcd(b,a%b);
}
long long lcm(long long a, long long b)
{
    return a*b/gcd(a,b);
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long x,y,z;
        int n;
        cin>>x>>y>>z>>n;
        long long rin=lcm(lcm(x,y),z);
        long long l=pow(10,n-1), r=pow(10,n);
        if(l%rin==0) cout<<l<<endl;
        else
        {
            long long tmp=((l/rin)+1)*rin;
            if(tmp<r) cout<<tmp<<endl;
            else cout<<"-1\n";
        }
    }
}