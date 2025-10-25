#include<bits/stdc++.h>
using namespace std;
int rin = 1;
string id(int n)
{
    string res = "SV";
    string tmp = to_string(n);
    while(tmp.size() < 3) tmp = "0" + tmp;
    res +=tmp;
    return res;
}
void chuanHoaNS(string &a)
{
    if(a[1] == '/') a = "0" + a;
    if(a[4] == '/') a.insert(3, "0");
}
string chuanHoaTen(string a)
{
    for(int i = 0; i < a.length(); i++)
    a[i] = tolower(a[i]);
    stringstream ss(a);
    string tmp, res = "";
    vector<string> v;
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
class sv{
    private:
        string ma, ten, ns, lop;
        double gpa;
    public:
        friend istream &operator >> (istream &in, sv&);
        friend ostream &operator << (ostream &out, sv);
        string getMa()
        {
            return ma;
        }
        double getGpa()
        {
            return gpa;
        }
};
istream &operator >> (istream &in, sv &a)
{
    a.ma = id(rin++);
    cin.ignore();
    getline(cin, a.ten);
    a.ten = chuanHoaTen(a.ten);
    cin >> a.lop >> a.ns >> a.gpa;
    chuanHoaNS(a.ns);
    return in;
}
ostream &operator << (ostream &out, sv a)
{
    cout << a.ma << " " << a.ten << a.lop << " " << a.ns << " " << fixed << setprecision(2) << a.gpa << endl;
    return out;
}
bool cmp(sv a, sv b)
{
    if(a.getGpa() != b.getGpa()) return a.getGpa() > b.getGpa();
    return a.getMa() < b.getMa();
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