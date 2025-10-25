#include<bits/stdc++.h>
using namespace std;
void chuanHoaNS(string &a)
{
    if(a[1] == '/') a = "0" + a;
    if(a[4] == '/') a.insert(3, "0");
}
string chuanHoaTen(string a)
{
    string res = "";
    vector <string> v;
    for(int i = 0; i < a.length(); i++)
    a[i] = tolower(a[i]);
    stringstream ss(a);
    string tmp;
    while(ss >> tmp)
    v.push_back(tmp);
    for(int i = 0; i < v.size(); i++)
    {
        v[i][0] = toupper(v[i][0]);
        res += v[i];
        res += " ";
    }
    return res;
}
string name(string a)
{
    string res = "";
    vector <string> v;
    stringstream ss(a);
    string tmp;
    while(ss >> tmp)
    v.push_back(tmp);
    res += v[v.size() - 1];
    for(int i = 0; i < v.size() - 1; i++)
    {
        res += v[i];
    }
    return res;
}
class sv{
    private:
        string ma, ten, ns, lop;
        double gpa;
    public:
        friend istream &operator >> (istream &in, sv&);
        friend ostream &operator << (ostream &out, sv);
        string getLop()
        {
            return lop;
        }
        string getTen()
        {
            return ten;
        }
};
istream &operator >> (istream &in, sv &a)
{
    cin >> a.ma;
    cin.ignore();
    getline(cin, a.ten);
    a.ten = chuanHoaTen(a.ten);
    cin >> a.ns >> a.lop >> a.gpa;
    chuanHoaNS(a.ns);
    return in;
}
ostream &operator << (ostream &out, sv a)
{
    cout << a.ma << " " << a.ten << a.ns << " " << a.lop << " " << fixed << setprecision(2) << a.gpa << endl;
    return out;
}
bool cmp(sv a, sv b)
{
    if(a.getLop() != b.getLop()) return a.getLop() < b.getLop();
    string tmp1 = name(a.getTen());
    string tmp2 = name(b.getTen());
    return tmp1 < tmp2;
}
int main()
{
    int n;
    cin >> n;
    sv ds[n];
    for(int i = 0; i < n; i++)
    cin >> ds[i];
    sort(ds, ds + n, cmp);
    for(int i = 0; i < n; i++)
    cout << ds[i];
}