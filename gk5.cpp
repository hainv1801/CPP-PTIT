#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i = 1; i <= n; i++)
    cin >> a[i];
    int cnt = 0;
    for(int i = 1; i <= n; i++)
    {
        for(int j = i + 1; j <= n; j++)
        {
            for(int k = j + 1; k <= n; k++)
            {
                if((a[j] >= a[i])) break;
                if(a[k] >= a[j]) continue;
                if((a[k] < a[j]) && (a[j] < a[i]))
                {
                    ++cnt;
                }
            }
        }
    }
    cout << cnt;
}