#include<bits/stdc++.h>
using namespace std;
struct NhanVien{
    int ma;
    string ten, gt, ns, dc, mst, hd;
};
void inds(NhanVien a[], int n)
{
    for(int i = 0; i < n; i++)
    {
        a[i].ma = i + 1;
        string tmp = to_string(a[i].ma);
        while(tmp.size() < 5)
        {
            tmp = "0" + tmp;
        }
        cout << tmp << " " <<  a[i].ten << " " << a[i].gt << " " << a[i].ns << " " << a[i].dc << " " << a[i].mst << " " << a[i].hd << endl;
    }   
}
void nhap(NhanVien &a)
{
    cin.ignore();
    getline(cin, a.ten);
    cin >> a.gt >> a.ns;
    cin.ignore();
    getline(cin, a.dc);
    cin >> a.mst >> a.hd;
}
int main(){
    struct NhanVien ds[50];
    int N,i;
    cin >> N;
    for(i = 0; i < N; i++) nhap(ds[i]);
    inds(ds,N);
    return 0;
}