#include<bits/stdc++.h>
using namespace std;
class sv{
    private:
        string ma, ten, lop, email;
    public:
        sv(){};
        friend istream& operator >> (istream &in, sv&);
        friend ostream& operator << (ostream &out, sv);
        string getLop()
        {
            return lop;
        }
        string getMa()
        {
            return ma;
        }
};
istream& operator >> (istream &in, sv &a)
{
    cin >> a.ma;
    cin.ignore();
    getline(cin, a.ten);
    cin >> a.lop >> a.email;
    return in;
}
ostream& operator << (ostream &out, sv a)
{
    cout << a.ma << " " << a.ten << " " << a.lop << " " << a.email << endl;
    return out;
}
bool cmp(sv a, sv b)
{
    if(a.getLop() != b.getLop())
        return a.getLop() < b.getLop();
    return a.getMa() < b.getMa();
}
void sapxep(sv ds[], int n)
{
    sort(ds, ds + n, cmp);
}
int main()
{
    int n;
    cin >> n;
    sv ds[1000];
    for(int i = 0; i < n; i++)
    cin >> ds[i];
    sapxep(ds, n);
    for(int i = 0; i < n; i++)
    cout << ds[i];
}