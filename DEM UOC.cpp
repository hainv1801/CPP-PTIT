#include<bits/stdc++.h>
using namespace std;

int p[1000005];
long long cnt[1000005] = {0};
int a[1000005];
void sang()
{
    for(int i = 1; i <= 1000000; i++)
        p[i] = i;
    for(int i = 2; i <= 1000; i++)
    {
        if(p[i] == i)
        {
            for(int j = 2 * i; j <= 1000000; j += i)
            {
                if(p[j] == j) p[j] = i;
            }
        }
    }
}
void pt(int n)
{
    
    while(n > 1)
    {
        int d = p[n];
        while(n % d == 0)
        {
            cnt[d]++;
            n /= d;
        }
    }
}
int main()
{
    sang();
    int n, mod = 1e9 + 7;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
        pt(a[i]);
    }
    long long ans = 1;
    for(int i = 2; i < 1000000; i++)
    {
        if(cnt[i] != 0)
        {
            ans *= (cnt[i] + 1);
            ans %= mod;
        }
    }
    cout << ans;
}