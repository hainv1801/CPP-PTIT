#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, k, cnt = 0;
        cin >> n >> k;
        int a[n];
        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
            if(a[i] <= k) cnt++;
        }
        int tmp = 0, dem = INT_MIN;
        for(int i = 0; i < cnt; i++)
        {
            if(a[i] <= k) tmp++;
        }
        if(tmp > dem) dem = tmp;
        for(int i = cnt; i < n; i++)
        {
            if(a[i] <= k) tmp++;
            if(a[i - cnt] <= k) tmp--;
            if(dem < tmp) dem = tmp;
        }
        cout << cnt - dem << endl;
    }
}