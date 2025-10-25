#include<bits/stdc++.h>
using namespace std;
struct SinhVien{
    string ten, lop, ns, msv;
    float gpa;
};
void chuanhoa1(string &a)
{
    if(a[1] == '/') a = "0" + a;
    if(a[4] == '/') a.insert(3, "0");
}
string chuanhoa2(string &a)
{
    string res = "";
    for(int i = 0; i < a.size(); i++)
    a[i] = tolower(a[i]);
    stringstream ss(a);
    string tmp;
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
bool cmp(SinhVien a, SinhVien b)
{
    return a.gpa > b.gpa;
}
void sapxep(SinhVien ds[], int n)
{
    sort(ds + 1, ds + n + 1, cmp);
}
void nhap(SinhVien ds[], int n)
{
    for(int i = 1; i <= n; i++)
    {
        cin.ignore();
        getline(cin, ds[i].ten);
        cin >> ds[i].lop >> ds[i].ns >> ds[i].gpa;
        string msv = "B20DCCN";
        string ma = to_string(i);
        while(ma.size() < 3)
        ma = "0" + ma;
        msv += ma;
        ds[i].msv = msv;
        chuanhoa1(ds[i].ns);
        ds[i].ten = chuanhoa2(ds[i].ten);
    }
}

void in(SinhVien ds[], int n)
{   
    for(int i = 1; i <=n ; i++)
    {
        cout << ds[i].msv << " " << ds[i].ten << ds[i].lop << " " << ds[i].ns << " " << fixed << setprecision(2) << ds[i].gpa << endl;
    }
}
int main(){
    struct SinhVien ds[50];
    int N;
    cin >> N;
    nhap(ds, N);
    sapxep(ds,N);
    in(ds, N);
    return 0;
}