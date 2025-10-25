#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{
    int n;
    cin >> n;
    int a[n];
    ll sum = 0;
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
        sum += a[i];
    }
    if(sum == 0)
    {
        for(int x : a)
        cout << x << " ";
    }
    int l = 0, r = n - 1, idx = -1, res = 0, tmp = sum, ok = 0;
    while(l <= n - 1)
    {
        if(ok == 0)
        {
            for(int i = r; i >= l ; i--)
            {
                if(tmp == 0)
                {
                    idx = l;
                    res = i - l + 1;
                    ok = 1;
                    break;
                }
                tmp -= a[i];
            }
        }
        if(ok == 1) break;
        l++;
        sum -= a[l - 1];
        tmp = sum;
    }
    if(idx == -1) cout << "NOT FOUND";
    else{
        for(int i = idx; i < idx + res ; i++)
        cout << a[i] << " ";
    }
}