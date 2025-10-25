#include<bits/stdc++.h>
using namespace std;
bool cmp(long long a, long long b)
{
    return a > b;
}
int main()
{
    int n;
    cin >> n;
    long long a[n];
    for(int i = 0; i < n; i++)
    cin >> a[i];
    int cnt = 0, ok = 0;
    sort(a, a + n, cmp);
    for(int i = 0; i < n; i++)
    {
        if(ok == 1) break;
            for(int j = i + 1; j < n; j++)
            {
                if((a[i] + a[j]) < 28)
                {
                                        ok = 1;
                   break;
            }               
            if((a[i] + a[j]) % 28 == 0) cnt++;
        }
        
    }
    cout << cnt;
}