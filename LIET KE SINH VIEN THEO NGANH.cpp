#include<bits/stdc++.h>
using namespace std;
class sv{
    private:
        string ma, ten, lop, email;
    public:
        sv(){};
        friend istream &operator >> (istream &in, sv&);
        friend ostream &operator << (ostream &out, sv);
        string getMa()
        {
            return ma;
        }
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
string nganh(sv a)
{
    string tmp = a.getMa().substr(3, 4);
    return tmp;
}
bool check(sv a)
{
    string tmp = a.getLop();
    if(tmp[0] == 'E') return false;
    return true;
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
    cin.ignore();
    while(q--)
    {
        string s;
        getline(cin, s);
        if(s == "Ke toan")
        {
            cout << "DANH SACH SINH VIEN NGANH KE TOAN:\n";
            for(int i = 0; i < n; i++)
            {
                if(nganh(ds[i]) == "DCKT")
                cout << ds[i];
            }
        }
        if(s == "Cong nghe thong tin")
        {
            cout << "DANH SACH SINH VIEN NGANH CONG NGHE THONG TIN:\n";
            for(int i = 0; i < n; i++)
            {
                if(nganh(ds[i]) == "DCCN" && check(ds[i]))
                cout << ds[i];
            }
        }
        if(s == "An toan thong tin")
        {
            cout << "DANH SACH SINH VIEN NGANH AN TOAN THONG TIN:\n";
            for(int i = 0; i < n; i++)
            {
                if(nganh(ds[i]) == "DCAT" && check(ds[i]))
                cout << ds[i];
            }
        }
        if(s == "Vien thong")
        {
            cout << "DANH SACH SINH VIEN NGANH VIEN THONG:\n";
            for(int i = 0; i < n; i++)
            {
                if(nganh(ds[i]) == "DCVT")
                cout << ds[i];
            }
        }
        if(s == "Dien tu")
        {
            cout << "DANH SACH SINH VIEN NGANH DIEN TU:\n";
            for(int i = 0; i < n; i++)
            {
                if(nganh(ds[i]) == "DCDT")
                cout << ds[i];
            }
        }
    }
}