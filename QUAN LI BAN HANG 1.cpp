#include<bits/stdc++.h>
using namespace std;
int rin1 = 1, rin2 = 1, rin3 = 1;
string mkh(int n)
{
    string res = "KH";
    string tmp = to_string(n);
    while(tmp.length() < 3) tmp = "0" + tmp;
    res += tmp;
    return res;
}
string mmh(int n)
{
    string res = "MH";
    string tmp = to_string(n);
    while(tmp.length() < 3) tmp = "0" + tmp;
    res += tmp;
    return res;
}
string mhd(int n)
{
    string res = "HD";
    string tmp = to_string(n);
    while(tmp.length() < 3) tmp = "0" + tmp;
    res += tmp;
    return res;
}
class KhachHang;
class MatHang;
class HoaDon;
map<string, KhachHang> mp1;
map<string, MatHang> mp2;
class KhachHang{
    friend class HoaDon;
    private:
        string ma, ten, gt, ns, dc;
    public:
        friend istream &operator >> (istream &in, KhachHang&){
            a.ma = mkh(rin1);
            rin1++;
            mp1[a.ma] = a;
            getline(cin >> ws, a.ten);
            getline(cin, a.gt);
            getline(cin, a.gt);
            getline(cin, a.dc);
            return in;
        }
        string getTen()
        {
            return ten;
        }
        string getDiaChi()
        {
            return dc;
        }
};
// istream &operator >> (istream &in1, KhachHang &a)
// {
//     a.ma = mkh(rin1);
//     rin1++;
//     mp1[a.ma] = a;
//     getline(cin >> ws, a.ten);
//     getline(cin, a.gt);
//     getline(cin, a.gt);
//     getline(cin, a.dc);
//     return in1;
// }
class MatHang{
    friend class HoaDon;
    private:
        string ma, ten, dv;
        int mua, ban;
    public:
        friend istream &operator >> (istream &in, MatHang&){
            a.ma = mmh(rin2++);
            mp2[a.ma] = a;
            getline(cin >> ws, a.ten);
            getline(cin, a.dv);
            cin >> a.mua >> a.ban;
            cin.ignore();
            return in;
        }
        string getTen()
        {
            return ten;
        }
        string getDonVi()
        {
            return dv;
        }
        int getGiaMua()
        {
            return mua;
        }
        int getGiaBan()
        {
            return ban;
        }
};
// istream &operator >> (istream &in2, MatHang &a)
// {
//     a.ma = mmh(rin2++);
//     mp2[a.ma] = a;
//     getline(cin >> ws, a.ten);
//     getline(cin, a.dv);
//     cin >> a.mua >> a.ban;
//     cin.ignore();
//     return in2;
// }
class HoaDon{
    private:
        string ma, makh, mamh;
        int sl;
    public:
        friend istream &operator >> (istream &in3, HoaDon&);
        friend ostream &operator << (ostream &out, HoaDon);
};
istream &operator >> (istream &in3, HoaDon &a)
{
    a.ma = mhd(rin3++);
    cin >> a.makh >> a.mamh >> a.sl;
    return in3;
}
ostream &operator << (ostream &out, HoaDon a)
{
    cout << a.ma << " ";
    cout << mp1[a.makh].getTen() << " " << mp1[a.makh].getDiaChi() << " ";
    cout << mp2[a.mamh].getTen() << " " << mp2[a.mamh].getDonVi() << " ";
    int tmp1 = mp2[a.mamh].getGiaMua();
    int tmp2 = mp2[a.mamh].getGiaBan();
    cout << tmp1 << " " << tmp2 << " " << a.sl * tmp2 << endl;
    return out;
}
int main(){
    KhachHang dskh[25];
    MatHang dsmh[45];
    HoaDon dshd[105];
    int N,M,K,i;
    cin >> N;
   
    for(i=0;i<N;i++) cin >> dskh[i];
    cin >> M;
    
    for(i=0;i<M;i++) cin >> dsmh[i];
    cin >> K;
    for(i=0;i<K;i++) cin >> dshd[i];
    for(i=0;i<K;i++) cout << dshd[i];
    return 0;
}