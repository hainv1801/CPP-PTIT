#include<bits/stdc++.h>
using namespace std;
struct rin{
    int h, m ,s;
};
bool cmp(rin a, rin b)
{
    if(a.h != b.h) return a.h < b.h;
    if(a.m != b.m) return a.m < b.m;
    if(a.s != b.s) return a.s < b.s;
}
int main()
{
    int n;
    cin >> n;
    rin ds[5001];
    for(int i = 0; i < n; i++)
    {
        cin >> ds[i].h >> ds[i].m >> ds[i].s;    
    }
    sort(ds, ds + n, cmp);
    for(int i = 0; i < n; i++)
    cout << ds[i].h << " " << ds[i].m << " " << ds[i].s << endl;
}