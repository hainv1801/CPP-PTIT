#include<bits/stdc++.h>
using namespace std;
int a[1000001] = {0};
int main()
{
    int n, k, b;
    cin >> n >> k >> b;
    while(b--)
    {
        int x;
        cin >> x;
        a[x] = 1;
    }
    int cnt = 0;
    for(int i = 1; i <= k; i++)
    {
        if(a[i] == 0) cnt++;
    }
    int res = cnt;
    for(int i = k + 1; i <= n; i++)
    {
        if(a[i] == 0) cnt++;
        if(a[i - k] == 0) cnt--;
        if(res < cnt) res = cnt;
    }
    cout << k - res;
}