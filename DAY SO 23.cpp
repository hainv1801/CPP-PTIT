#include<bits/stdc++.h>
using namespace std;
long long f[1000005];
void init()
{
    int mod = 1e9 + 7;
    f[1] = 1;
    f[2] = 1;
    for(int i = 3; i < 1000001; i++)
    {
        f[i] = 2 * f[i - 1] + 3 * f[i - 2];
        f[i] %= mod;
    }
}
int main()
{
    int n;
    cin >> n;
    init();
    cout << f[n];
}