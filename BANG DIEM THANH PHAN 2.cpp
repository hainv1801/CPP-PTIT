#include<bits/stdc++.h>
using namespace std;
struct SinhVien{
    string ma, ten, lop;
    float d1, d2, d3;
};
void nhap(SinhVien &a)
{
    
    cin.ignore();
    getline(cin, a.ma);
    getline(cin, a.ten);
    cin >> a.lop >> a.d1 >> a.d2 >> a.d3;
}
void in_ds(SinhVien ds[], int n)
{
    for(int i = 0; i < n; i++)
    {
        cout << i + 1 << " ";
        cout << ds[i].ma << " " << ds[i].ten << " " << ds[i].lop << " ";
        cout << fixed << setprecision(1) << ds[i].d1 << " ";
        cout << fixed << setprecision(1) << ds[i].d2 << " ";
        cout << fixed << setprecision(1) << ds[i].d3 << endl;
    }
}
bool cmp(SinhVien a, SinhVien b)
{
    return a.ten < b.ten;
}
void sap_xep(SinhVien ds[], int n)
{
    sort(ds, ds + n, cmp);
}
int main(){
    int n;
    cin >> n;
    struct SinhVien *ds = new SinhVien[n];
    for(int i = 0; i < n; i++) {
    	nhap(ds[i]);
	}
	sap_xep(ds, n);
    in_ds(ds,n);
    return 0;
}