#include<bits/stdc++.h>
using namespace std;
int rin = 1;
class gv{
    private:
        string ma, ten, mon;
    public:
        friend istream &operator >> (istream &in, gv&);
        friend ostream &operator << (ostream &out, gv);
        string getTen()
        {
            return ten;
        }
        string getMa()
        {
            return ma;
        }
        string getMon()
        {
            return mon;
        }
};
string convert(int n)
{
    string tmp = to_string(rin);
    while(tmp.size() < 2) tmp = "0" + tmp;
    string res = "GV";
    res += tmp;
    return res;
}
string convert2(string s)
{
    string tmp, res = "";
    stringstream ss(s);
    vector<string> v;
    while(ss >> tmp)
    {
        v.push_back(tmp);
    }
    for(int i = 0; i < v.size(); i++)
    res += toupper(v[i][0]);
    return res;
}
istream &operator >> (istream &in, gv &a)
{
    a.ma = convert(rin);
    rin++;
    getline(cin, a.ten);
    getline(cin, a.mon);
    a.mon = convert2(a.mon);
    return in;
}
ostream &operator << (ostream &out, gv a)
{
    cout << a.ma << " " << a.ten << " " <<  a.mon << endl;
    return out;
}

int main()
{
    int n;
    cin >> n;
    cin.ignore();
    gv ds[100];
    for(int i = 0; i < n; i++)
    cin >> ds[i];
    int q;
    cin >> q;
    cin.ignore();
    while(q--)
    {
        string s;
        getline(cin, s);
        cout << "DANH SACH GIANG VIEN BO MON " << convert2(s) << ":\n";
        for(int i = 0; i < n; i++)
        {
            if(convert2(s) == ds[i].getMon())
            cout << ds[i];
        }
    }
}