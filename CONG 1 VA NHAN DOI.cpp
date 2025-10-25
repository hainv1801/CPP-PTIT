#include<bits/stdc++.h>
using namespace std;
bool check(int a[], int n)
{
    for(int i = 0; i < n; i++)
    {
        if(a[i] % 2 == 1) return false;
    }
    return true;
}
bool ok(int a[], int n)
{
    for(int i = 0; i < n; i++)
    {
        if(a[i] != 0) return false;
    }
    return true;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, ans = 0;
        cin >> n;
        int a[n];
        for(int i = 0; i < n; i++)
        cin >> a[i];
        while(1)
        {
            if(ok(a, n)) break;
            if(check(a, n))
            {
                ans++;
                for(int i =0; i < n; i++)
                a[i] /= 2;
            }
            else if(!check(a, n))
            {
                for(int i = 0; i < n; i++)
                {
                    if(a[i] % 2 == 1)
                    {
                        a[i]--;
                        ans++;
                    }
                }
            }
        }
        cout << ans << endl;
    }
}