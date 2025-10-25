#include<bits/stdc++.h>
using namespace std;
struct SinhVien{
    string ten, lop, ns;
    float gpa;
};
void nhap(SinhVien ds[], int n)
{
    for(int i = 1; i <= n; i++)
    {
        cin.ignore();
        getline(cin, ds[i].ten);
        cin >> ds[i].lop >> ds[i].ns >> ds[i].gpa;
    }
}
void chuanhoa(string &a)
{
    if(a[1] == '/') a = "0" + a;
    if(a[4] == '/') a.insert(3, "0");
}
void in(SinhVien ds[], int n)
{
    for(int i = 1; i <= n; i++)
    {
        string msv = "B20DCCN";
        string ma = to_string(i);
        while(ma.size() < 3)
        ma = "0" + ma;
        msv += ma;
        chuanhoa(ds[i].ns);
        cout << msv << " " << ds[i].ten << " " << ds[i].lop << " " << ds[i].ns << " " << fixed << setprecision(2) << ds[i].gpa << endl;
    }
}
int main(){
    struct SinhVien ds[50];
    int N;
    cin >> N;
    nhap(ds, N);
    in(ds, N);
    return 0;
}