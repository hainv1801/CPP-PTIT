#include<bits/stdc++.h>
using namespace std;
class dn{
    private:
        string ma, ten;
        int sl;
    public:
        friend istream &operator >> (istream &in, dn&);
        friend ostream &operator << (ostream &out, dn);
        int getSl()
        {
            return sl;
        }
        string getMa()
        {
            return ma;
        }
};
istream &operator >> (istream &in, dn &a)
{
    cin >> a.ma;
    cin.ignore();
    getline(cin, a.ten);
    cin >> a.sl;
    return in;
}
ostream &operator << (ostream &out, dn a)
{
    cout << a.ma << " " << a.ten << " " << a.sl << endl;
    return out;
}
bool cmp(dn a, dn b)
{
    if(a.getSl() != b.getSl())
        return a.getSl() > b.getSl(); 
    return a.getMa() < b.getMa();
}
int main()
{
    int n;
    cin >> n;
    dn ds[100];
    for(int i = 0; i < n; i++)
    cin >> ds[i];
    sort(ds, ds + n, cmp);
    for(int i = 0; i < n; i++)
    cout << ds[i];
}