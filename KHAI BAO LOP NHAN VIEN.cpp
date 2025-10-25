#include<bits/stdc++.h>
using namespace std;
class NhanVien{
    private:
        string ma, ten, gt, ns, dc, mst, hd;
    public:
        
        friend istream& operator >> (istream &in, NhanVien &a);
        friend ostream& operator >> (ostream &out, NhanVien a);
};
istream& operator >> (istream &in, NhanVien &a)
{
    a.ma = "00001";
    getline(cin, a.ten);
    cin >> a.gt >> a.ns;
    cin.ignore();
    getline(cin, a.dc);
    cin >> a.mst >> a.hd;
    return in;
}
ostream& operator >>(ostream &out, NhanVien a)
{
    cout << a.ma << " " << a.ten << " " << a.gt << " " << a.ns << " ";
    cout << a.dc << " " << a.mst << " " << a.hd;
    return out;
}
int main(){
    NhanVien a;
    cin >> a;
    cout >> a;
    return 0;
}