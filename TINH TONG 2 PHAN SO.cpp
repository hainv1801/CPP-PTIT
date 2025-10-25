#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct PhanSo{
    ll tu, mau;
};
void nhap(PhanSo &a)
{
    cin >> a.tu >> a.mau;
}

void rutgon(PhanSo &a)
{
    ll tmp = __gcd(a.tu, a.mau);
    a.tu /= tmp;
    a.mau /= tmp;
}
PhanSo tong(PhanSo p, PhanSo q)
{
    PhanSo sum;
    ll tmp1 = p.mau * q.mau / __gcd(p.mau, q.mau);
    sum.tu = (tmp1 / p.mau) * p.tu + (tmp1 / q.mau) * q.tu;
    sum.mau = tmp1;
    rutgon(sum);
    return sum;
}
void in(PhanSo p)
{
    cout << p.tu << "/" << p.mau;
}
int main() {
	struct PhanSo p,q;
	nhap(p); nhap(q);
	PhanSo t = tong(p,q);
	in(t);
	return 0;
}