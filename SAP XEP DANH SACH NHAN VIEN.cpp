#include<bits/stdc++.h>
using namespace std;
int stt = 1;
struct NhanVien{
    string ma, ten, gt, ns, dc, mst, hd;
};
void nhap(NhanVien &a)
{
    cin.ignore();
    getline(cin, a.ten);
    cin >> a.gt >> a.ns;
    cin.ignore();
    getline(cin, a.dc);
    cin >> a.mst >> a.hd;
    a.ma = to_string(stt);
    while(a.ma.size() < 5) a.ma = "0" + a.ma;
    stt++;
}
void inds(NhanVien ds[], int n)
{
    for(int i = 0; i < n; i++)
    {
        cout << ds[i].ma << " " << ds[i].ten << " " << ds[i].gt << " " << ds[i].ns << " " << ds[i].dc << " " << ds[i].mst << " " << ds[i].hd << endl;
    }
}
string rin(string s)
{
    string res = "";
    string tmp;
    stringstream ss(s);
    vector<string> v;
    while(getline(ss, tmp, '/'))
    {
        v.push_back(tmp);
    }
    res += v[2];
    res += v[0];
    res += v[1];
    return res;
}
bool cmp(NhanVien a, NhanVien b)
{
    string rin1 = rin(a.ns);
    string rin2 = rin(b.ns);
    if(rin1 < rin2) return true;
    return false;
}
void sapxep(NhanVien ds[], int n)
{
    sort(ds, ds + n, cmp);
}
int main(){
    struct NhanVien ds[50];
    int N,i;
    cin >> N;
    for(i = 0; i < N; i++) nhap(ds[i]);
    sapxep(ds, N);
    inds(ds, N);
    return 0;
}