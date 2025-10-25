#include<bits/stdc++.h>
using namespace std;
int a[1000005];
int find_pos(int a[], int n, int x)
{
    for(int i = 0; i < n; i++)
    {
        if(a[i] == x) return i;
    }
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        for(int i = 0; i < n; i++)
        cin >> a[i];
        int k, x;
        cin >> k >> x;
        int pos = find_pos(a,n,x);
        for(int i = pos - k/2; i <= pos + k/2; i++)
        {
            if(i != pos) cout << a[i] << " ";
        }
        cout << endl;
    }
}
