#include<bits/stdc++.h>
using namespace std;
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
};
int rin = 1;
string convert(int n)
{
    string tmp = to_string(rin);
    while(tmp.size() < 2) tmp = "0" + tmp;
    tmp = "GV" + tmp;
    return tmp;
}
string convert2(string s)
{
    string res = "";
    stringstream ss(s);
    string tmp;
    vector <string> v;
    while(ss >> tmp)
    v.push_back(tmp);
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
    cout << a.ma << " " << a.ten << " " << a.mon << endl;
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
    while(q--)
    {
        string s, tmp = "";
        cin >> s;
        cout << "DANH SACH GIANG VIEN THEO TU KHOA " << s << ":\n";
        for(int i = 0; i < s.length(); i++)
        tmp += tolower(s[i]);
        for(int i = 0; i < n; i++)
        {
            string tmp1 = ds[i].getTen();
            for(int i = 0; i < tmp1.length(); i++)
            tmp1[i] = tolower(tmp1[i]);
            if(tmp1.find(tmp) != string :: npos)
            cout << ds[i];
        }
    }
}