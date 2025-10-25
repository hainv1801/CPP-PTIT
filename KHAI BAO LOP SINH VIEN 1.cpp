#include<bits/stdc++.h>
using namespace std;
void chuanHoa(string &a)
{
    if(a[1] == '/') a = "0" + a;
    if(a[4] == '/') a.insert(3, "0");
}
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
        void nhap()
        {
            ma = "B20DCCN001";
            getline(cin, ten);
            cin >> lop >> ns >> gpa;
            chuanHoa(ns);
        } 
        void xuat()
        {
            cout << ma << " " << ten << " " << lop << " " << ns << " " << fixed << setprecision(2) << gpa; 
        }
};
int main(){
    SinhVien a;
    a.nhap();
    a.xuat();
    return 0;
}
