#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        long long a[n], b[n];
        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
            long long tmp = a[i] * a[i];
            b[i] = tmp;
        }
        sort(b, b + n);
        int l = 0, r = n - 2, rin = n - 1, ok = 0;
        while(1)
        {
            if(ok == 0)
            {
                while(l < r)
                {
                    if(b[l] + b[r] == b[rin])
                    {
                        ok = 1;
                        break;
                    }
                    if(b[l] + b[r] < b[rin])
                    l++;
                    if(b[l] + b[r] > b[rin])
                    r--;
                }
                if(ok == 0) 
                {
                    l = 0;
                    rin--;
                    r = rin - 1;
                }
            }
            if(rin == 0 || ok == 1) break;
        }
        if(ok == 1) cout << "YES\n";
        else cout << "NO\n";
    }
}