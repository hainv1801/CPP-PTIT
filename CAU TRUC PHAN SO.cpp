#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct PhanSo{
    ll tu, mau;
};
ll gcd(ll a, ll b)
{
    if(b == 0) return a;
    return gcd(b, a%b);
}
void rutgon(PhanSo &p)
{
    ll tmp = gcd(p.tu, p.mau);
    p.tu /= tmp;
    p.mau /= tmp;
}
void nhap(PhanSo &p)
{
    cin >> p.tu >> p.mau;
}
void in(PhanSo p)
{
    cout << p.tu << "/" << p.mau;
}
int main(){
	struct PhanSo p;
	nhap(p);
	rutgon(p);
	in(p);
	return 0;
}