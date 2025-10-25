#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    cin >> n >> k;
    int a[n];
    for(int i = 0; i < n; i++)
    cin >> a[i];
    sort(a, a + n);
    long long cnt = 0;
    for(int i = 0; i < n; i++)
    {
        int *firstPos = lower_bound(a + i + 1, a + n, a[i] + k);
        int *lastPos = upper_bound(a + i + 1, a + n, a[i] + k);
        cnt += lastPos - firstPos;
        // cout << firstPos - a << " " << lastPos - a << endl;
    }
    cout << cnt;
}