#include<bits/stdc++.h>
using namespace std;
class SinhVien{
    private:
        string ma, ten, lop, ns;
        float gpa;
    public:
        SinhVien()
        {
            ma = ten = lop = ns = "";
            gpa = 0;
        }
        friend istream& operator >> (istream &in, SinhVien &a);
        friend ostream& operator << (ostream &out, SinhVien a);
};
string chuanHoa1(string &a)
{
    for(int i = 0; i < a.size(); i++)
    a[i] = tolower(a[i]);
    string tmp, res = "";
    stringstream ss(a);
    vector<string> v;
    while(ss >> tmp)
    {
        v.push_back(tmp);
    }
    for(int i = 0; i < v.size(); i++)
    {
        v[i][0] = toupper(v[i][0]);
        res += v[i];
        res += " ";
    }
    return res;
}
void chuanHoa2(string &a)
{
    if(a[1] == '/') a = "0" + a;
    if(a[4] == '/') a.insert(3, "0");
}
istream& operator >> (istream &in, SinhVien &a)
{
    a.ma = "B20DCCN001";
    getline(cin, a.ten);
    cin >> a.lop >> a.ns >> a.gpa;
    a.ten = chuanHoa1(a.ten);
    chuanHoa2(a.ns);
    return in;
}
ostream& operator << (ostream &out, SinhVien a)
{
    cout << a.ma << " " << a.ten << a.lop << " " << a.ns << " ";
    cout << fixed << setprecision(2) << a.gpa;
    return out;
}
int main(){
    SinhVien a;
    cin >> a;
    cout << a;
    return 0;
}