#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, idx = 0;
        cin >> n;
        int a[n], b[n] = {0};
        for(int i = 0; i < n; i++)
        cin >> a[i];
        for(int i = 0; i < n - 1; i++)
        {
            if(a[i + 1] != 0 && a[i] == a[i + 1])
            {
                a[i] *= 2;
                a[i+1] = 0;
                b[idx] = a[i];
                idx++;
            }
            else if(a[i] != 0)
            {
                b[idx] = a[i];
                idx++;
            }
        }
        if(a[n-1] !=0) b[idx++] = a[n-1];
        for(int i = 0; i < n; i++)
        cout << b[i] << " ";
        cout << endl;
    }
}