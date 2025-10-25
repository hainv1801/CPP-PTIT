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
        string s;
        cin >> s;
        vector<sv> v;
        for(int i = 0; i < n; i++)
        {
            if(ds[i].getLop() == s)
            v.push_back(ds[i]);
        }
        cout << "DANH SACH SINH VIEN LOP " << s << ":" << endl;
        for(auto x : v)
        cout << x;
    }
}