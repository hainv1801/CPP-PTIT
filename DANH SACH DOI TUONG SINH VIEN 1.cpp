#include<bits/stdc++.h>
using namespace std;
int rin = 1;
class SinhVien{
    private:
        string ma, ten, lop, ns;
        float gpa;
    public:
        SinhVien(){
            ma = ten = lop = ns = "";
            gpa = 0;
        }
        friend istream& operator >> (istream &in, SinhVien&);
        friend ostream& operator << (ostream &out, SinhVien);
};
void chuanHoa(string &a)
{
    if(a[1] == '/') a = "0" + a;
    if(a[4] == '/') a.insert(3, "0");
}
istream& operator >> (istream &in, SinhVien &a)
{
    string tmp = to_string(rin);
    while(tmp.size() < 3) tmp = "0" + tmp;
    rin++;
    a.ma = "B20DCCN" + tmp;
    cin.ignore();
    getline(cin, a.ten);
    cin >> a.lop >> a.ns >> a.gpa;
    chuanHoa(a.ns);
    return in;
}
ostream& operator << (ostream &out, SinhVien a)
{
    cout << a.ma << " " << a.ten << " " << a.lop << " " << a.ns << " ";
    cout << fixed << setprecision(2) << a.gpa << endl;
    return out;
}
int main(){
    SinhVien ds[50];
    int N, i;
    cin >> N;
    for(i=0;i<N;i++){
        cin >> ds[i];
    }
    for(i=0;i<N;i++){
        cout << ds[i];
    }
    return 0;
}
