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
        long long res = 1;
        for(int i = 0; i < n; i++)
        {
            long long tmp = 1;
            for(int j = i; j < n; j++)
            {
                tmp *= a[j];
                if(tmp > res) res = tmp;
            }
        }
        cout << res << endl;
    }
}