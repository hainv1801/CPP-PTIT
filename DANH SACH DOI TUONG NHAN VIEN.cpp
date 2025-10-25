#include<bits/stdc++.h>
using namespace std;
int rin = 1;
class NhanVien{
    private:
        string ma, ten, gt, ns, dc, mst, hd;
    public:
        NhanVien(){};
        friend istream& operator >> (istream &in, NhanVien&);
        friend ostream& operator << (ostream &out, NhanVien);
};
string convert(int n)
{
    string res = to_string(rin);
    while(res.size() < 5) res = "0" + res;
    return res;
}
istream& operator >> (istream &in, NhanVien &a)
{
    a.ma = convert(rin);
    rin++;
    cin.ignore();
    getline(cin, a.ten);
    cin >> a.gt >> a.ns;
    cin.ignore();
    getline(cin, a.dc);
    cin >> a.mst >> a.hd;
    return in;
}
ostream& operator << (ostream &out, NhanVien a)
{
    cout << a.ma << " " << a.ten << " " << a.gt << " ";
    cout << a.ns << " " << a.dc << " " << a.mst << " " << a.hd << endl;
    return out;
}
int main(){
    NhanVien ds[50];
    int N,i;
    cin >> N;
    for(i=0;i<N;i++) cin >> ds[i];
    for(i=0;i<N;i++) cout << ds[i];
    return 0;
}