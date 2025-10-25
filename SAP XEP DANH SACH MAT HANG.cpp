#include<bits/stdc++.h>
using namespace std;
struct mh{
    int ma;
    string ten, nhom;
    float mua, ban;
};
void nhap(mh a[], int n)
{
    for(int i = 1; i <= n; i++)
    {
        a[i].ma = i;
        cin.ignore();
        getline(cin, a[i].ten);
        getline(cin, a[i].nhom);
        cin >> a[i].mua >> a[i].ban;
    }
}
bool cmp(mh a, mh b)
{
    return (a.ban - a.mua) > (b.ban - b.mua);
}
void in(mh a[], int n)
{
     sort(a + 1, a + n + 1, cmp);
    for(int i = 1; i <= n; i++)
    cout << a[i].ma << " " << a[i].ten << " " << a[i].nhom << " " << fixed << setprecision(2) << a[i].ban - a[i].mua << endl;
}
int main()
{
    int n;
    cin >> n;
    mh a[100];
    nhap(a, n);
    in(a, n);
    return 0;
}