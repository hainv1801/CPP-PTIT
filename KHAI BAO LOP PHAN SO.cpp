#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll gcd(ll a, ll b)
{
    if(b == 0) return a;
    return gcd(b, a % b);
}
class PhanSo{
    private:
        ll tu, mau;
    public:
        PhanSo(ll tu, ll mau)
        {
            this->tu = tu;
            this->mau = mau;
        }
        friend istream& operator >> (istream &in, PhanSo &a);
        friend ostream& operator << (ostream &out, PhanSo a);
        void rutgon()
        {
            ll rin = gcd(tu, mau);
            tu /= rin;
            mau /= rin;
        }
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
int main() {
	PhanSo p(1,1);
	cin >> p;
	p.rutgon();
	cout << p;
	return 0;
}
