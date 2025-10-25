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
        int a[n];
        for(int i = 0; i < n; i++)
        cin >> a[i];
        int res=1e9, ans;
        for(int i = 0; i < n; i++)
        {
            for(int j = i + 1; j < n; j++)
            {
                int sum = a[j] + a[i];
                if(abs(sum) < res)
                {
                    res = abs(sum);
                    ans = sum;
                }
            }
        }
        cout << ans << endl;
    }
}