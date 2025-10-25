#include<bits/stdc++.h>
using namespace std;
struct sv{
    int stt;
    string ma, ten, lop, email, dn;
};
void nhap(sv ds[], int n)
{
    for(int i = 0; i < n; i++)
    {
        ds[i].stt = i + 1;
        cin >> ds[i].ma;
        cin.ignore();
        getline(cin, ds[i].ten);
        cin >> ds[i].lop >> ds[i].email >> ds[i].dn;
    }
}
void in(sv a)
{
    cout << a.stt << " " << a.ma << " " << a.ten << " ";
    cout << a.lop << " " << a.email << " " << a.dn << endl;
}
bool cmp(sv a, sv b)
{
    return a.ten < b.ten;
}
int main()
{
    int n;
    cin >> n;
    sv ds[100];
    nhap(ds, n);
    sort(ds, ds + n, cmp); 
    int q; 
    cin >> q;
    while(q--)
    {
        string s;
        cin >> s;
        for(int i = 0; i < n; i++)
        {
            if(ds[i].dn == s)
            in(ds[i]);
        }
    }
}