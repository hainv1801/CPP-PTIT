#include<bits/stdc++.h>
using namespace std;
class Student{
    private:
        string id, name, date, lop;
        double gpa;
    public:
        friend istream &operator >> (istream &in, Student &);
        friend ostream &operator << (ostream &out, Student);
        string getNS()
        {
            return date;
        }
        string getMa()
        {
            return id;
        }
};
void chuanHoaNs(string &a)
{
    if(a[1] == '/') a = "0" + a;
    if(a[4] == '/') a.insert(3, "0");
}
string chuanHoaTen(string a)
{
    for(int i =0; i < a.length(); i++)
    a[i] = tolower(a[i]);
    stringstream ss(a);
    string tmp;
    vector<string> v;
    while(ss >> tmp)
    {
        v.push_back(tmp);
    }
    string res = "";
    for(int i = 0; i < v.size(); i++)
    {
        v[i][0] = toupper(v[i][0]);
        res += v[i];
        res += " ";
    }
    return res;
}
istream &operator >> (istream &in, Student &a)
{
    cin >> a.id;
    cin.ignore();
    getline(cin, a.name);
    a.name = chuanHoaTen(a.name);
    cin >> a.date >> a.lop >> a.gpa;
    chuanHoaNs(a.date);
    return in;
}
ostream &operator << (ostream &out, Student a)
{
    cout << a.id << " "  << a.name << a.date << " " << a.lop << " ";
    cout << fixed << setprecision(2) << a.gpa << endl;
    return out;
}
string convert(string a)
{
    string res = "";
    string tmp;
    stringstream ss(a);
    vector <string> v;
    while(getline(ss, tmp, '/'))
    {
        v.push_back(tmp);
    }
    res += v[2];
    res += v[1];
    res += v[0];
    return res;
}
bool cmp(Student a, Student b)
{
    string rin1 = convert(a.getNS());
    string rin2 = convert(b.getNS());
    if(rin1 != rin2) return rin1 < rin2;
    return a.getMa() < b.getMa();
}
int main()
{
    int n;
    cin >> n;
    Student ds[n];
    for(int i = 0; i < n; i++)
    cin >> ds[i];
    sort(ds, ds + n, cmp);
    for(int i = 0; i < n; i++)
    cout << ds[i];
}