#include<bits/stdc++.h>
using namespace std;
int rin = 1;
class NhanVien{
    private:
        string ma, ten, gt, ns, dc, mst, hd;
    public:
        NhanVien(){};
        friend istream& operator >> (istream &in, NhanVien&);
        friend ostream& operator << (ostream &out, NhanVien);
        string getNS()
        {
            return ns;
        }
};
string convert(int n)
{
    string res = to_string(n);
    while(res.size() < 5) res = "0" + res;
    return res;
}
istream& operator >> (istream &in, NhanVien &a)
{
    a.ma = convert(rin);
    rin++;
    cin.ignore();
    getline(cin, a.ten);
    cin >> a.gt >> a.ns;
    cin.ignore();
    getline(cin, a.dc);
    cin >> a.mst >> a.hd;
    return in;
}
ostream& operator << (ostream &out, NhanVien a)
{
    cout << a.ma << " " << a.ten << " " << a.gt << " " << a.ns << " ";
    cout << a.dc << " " << a.mst << " " << a.hd << endl;
    return out;
}
string convert2(NhanVien a)
{
    string tmp = a.getNS();
    stringstream ss(tmp);
    string word, res = "";
    vector<string> v;
    while(getline(ss, word, '/'))
    {
        v.push_back(word);
    }
    res += v[2];
    res += v[0];
    res += v[1];
    return res;
}
bool cmp(NhanVien a, NhanVien b)
{
    string rin1 = convert2(a);
    string rin2 = convert2(b);
    if(rin1 < rin2) return true;
    return false;
}
void sapxep(NhanVien ds[], int n)
{
    sort(ds, ds + n, cmp);
}
int main(){
    NhanVien ds[50];
    int N,i;
    cin >> N;
    for(i=0;i<N;i++) cin >> ds[i];
    sapxep(ds, N);
    for(i=0;i<N;i++) cout << ds[i];
    return 0;
}