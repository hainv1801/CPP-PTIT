#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    long long a[n], b[n];
    vector<long long> v;
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
        v.push_back(a[i]);
    }
    long long rin = 0, cnt = 0;
    sort(v.begin(), v.end());
    long long res = v[0] * v[1] * v[2];
    for(int i = 0; i < n; i++)
    {
        if(a[i] == v[0] || a[i] == v[1] || a[i] == v[2]) 
        b[rin++] = a[i];
    }
    if(v[0] == v[1] && v[1] == v[2])
        cout << rin * (rin - 1) * (rin - 2) / 6;
    else
    {
        for(int i = 0; i < rin; i++)
        {
            for(int j = i + 1; j < rin; j++)
            {
                for(int k = j + 1; k < rin; k++)
                {
                    if(a[i] * a[k] * a[j] == res)
                    cnt++;
                }
            }
        }
        cout << cnt;
    }
}