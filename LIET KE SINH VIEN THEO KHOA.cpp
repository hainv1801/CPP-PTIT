#include<bits/stdc++.h>
using namespace std;
class sv{
    private:
        string ma, ten, lop, email;
    public:
        sv(){};
        friend istream &operator >> (istream &in, sv&);
        friend ostream &operator << (ostream &out, sv);
        string getLop()
        {
            return lop;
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
string khoa(sv a)
{
    string tmp = a.getLop();
    string res = tmp.substr(1, 2);
    return res;
}
int main()
{
    int n;
    cin >> n;
    sv ds[1000];
    for(int i = 0; i < n; i++)
    cin >> ds[i];
    int q;
    cin >> q;
    while(q--)
    {
        int m;
        cin >> m;
        string rin = to_string(m % 100);
        cout << "DANH SACH SINH VIEN KHOA " << m << ":" << endl;
        for(int i = 0; i < n; i++)
        {
            string tmp = khoa(ds[i]);
            if(tmp == rin) cout << ds[i];
        }
    }
}