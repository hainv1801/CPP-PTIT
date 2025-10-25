#include<bits/stdc++.h>
using namespace std;

const int MOD= (int) 1e9+7;
long long fi[1000001];
void solve()
{
    fi[0]=0;
    fi[1]=1;
    for(int i=2;i<=1000000;i++)
    {
        fi[i] = fi[i-1] + fi[i-2];
        fi[i] %= MOD;
    }
}
int main()
{
    int n;
    cin>>n;
    solve();
    cout<<fi[n];
}