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
        friend ostream& operator << (ostream &out, SinhVien a);
        friend istream& operator >> (istream &in, SinhVien &a);
};
void chuanHoa(string &a)
{
    if(a[1] == '/') a = "0" + a;
    if(a[4] == '/') a.insert(3, "0");
}
ostream& operator << (ostream &out, SinhVien a)
{
    cout << a.ma << " " << a.ten << " " << a.lop << " " << a.ns << " " << fixed << setprecision(2) << a.gpa;
    return out;
} 
istream& operator >> (istream &in, SinhVien &a)
{
    a.ma = "B20DCCN001";
    getline(cin, a.ten);
    cin >> a.lop >> a.ns >> a.gpa;
    chuanHoa(a.ns);
    return in;
}
int main(){
    SinhVien a;
    cin >> a;
    cout << a;
    return 0;
}