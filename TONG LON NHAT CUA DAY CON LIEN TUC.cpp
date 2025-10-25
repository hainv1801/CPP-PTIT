#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        ll a[n];
        int ok = 0;
        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
            if(a[i] > 0) ok = 1;
        }
        if(ok == 0) 
        {
            sort(a, a + n);
            cout << a[n - 1] << endl;
        }
        else
        {
            ll sum = 0, res = -1e18;
            for(int i = 0; i < n; i++)
            {
                sum += a[i];
                if(sum < 0) sum = 0;
                else
                {
                    res = max(sum, res);
                }
            }
            cout << res << endl;
        }
    }
}