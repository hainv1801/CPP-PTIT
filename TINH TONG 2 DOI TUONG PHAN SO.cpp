#include<bits/stdc++.h>
using namespace std;
#define ll long long
class PhanSo{
    private:
        ll tu, mau;
    public:
        PhanSo(){};
        PhanSo(ll tu, ll mau){
            this -> tu = tu;
            this->mau = mau; 
        }
        friend istream& operator >> (istream &in, PhanSo&);
        friend ostream& operator << (ostream &out, PhanSo);
        friend PhanSo operator + (PhanSo, PhanSo);

};
istream& operator >> (istream &in, PhanSo &a)
{
    cin >> a.tu >> a.mau;
    return in;
}
ostream& operator << (ostream &out, PhanSo a)
{
    cout << a.tu << "/" << a.mau;
    return out;
}
PhanSo operator + (PhanSo a, PhanSo b)
{
    PhanSo tong;
    tong.tu = a.tu * b.mau + a.mau * b.tu;
    tong.mau = a.mau * b.mau;
    ll rin = __gcd(tong.mau, tong.tu);
    tong.tu /= rin;
    tong.mau /= rin;
    return tong;
}
int main() {
	PhanSo p(1,1), q(1,1);
	cin >> p >> q;
	cout << p + q;
	return 0;
}