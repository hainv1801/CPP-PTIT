#include<bits/stdc++.h>
using namespace std;
int a[1000001];
int first_pos(int a[], int n, int x)
{
    for(int i = 1; i <= n; i++)
    {
        if(a[i] == x)
        return i;
    }
    return -1;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,x;
        cin >> n >> x;
        for(int i = 1; i <= n; i++)
        cin >> a[i];
        int ans = first_pos(a, n, x);
        cout << ans << endl;
    }
}