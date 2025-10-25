#include<bits/stdc++.h>
using namespace std;
int rin = 1;
class SinhVien{
    private:
        string ma, ten, lop, ns;
        float gpa;
    public:
        
        friend istream& operator >> (istream &in, SinhVien&);
        friend ostream& operator << (ostream &out, SinhVien);
        float getGpa(){
            return gpa;
        }
};
void chuanHoa(string &a)
{
    if(a[1] == '/') a = "0" + a;
    if(a[4] == '/') a.insert(3, "0");
}
string chuanHoa2(string a)
{
    for(int i = 0; i < a.size(); i++)
    a[i] = tolower(a[i]);
    string tmp, res = "";
    stringstream ss(a);
    vector<string> v;
    while (ss >> tmp)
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
istream& operator >> (istream &in, SinhVien &a)
{
    string tmp = to_string(rin);
    while(tmp.size() < 3) tmp = "0" + tmp;
    rin++;
    a.ma = "B20DCCN" + tmp;
    scanf("\n");
    getline(cin, a.ten);
    a.ten = chuanHoa2(a.ten);
    cin >> a.lop >> a.ns >> a.gpa;
    chuanHoa(a.ns);
    return in;
}
ostream& operator << (ostream &out, SinhVien a)
{
    cout << a.ma << " " << a.ten << a.lop << " " << a.ns << " ";
    cout << fixed << setprecision(2) << a.gpa << endl; 
    return out;
}
bool cmp(SinhVien a, SinhVien b)
{
    return a.getGpa()> b.getGpa();
}
void sapxep(SinhVien ds[], int n)
{
    sort(ds, ds + n, cmp);
}
int main(){
    SinhVien ds[50];
    int N, i;
    cin >> N;
    for(i=0;i<N;i++){
        cin >> ds[i];
    }
    sapxep(ds, N);
    for(i=0;i<N;i++){
        cout << ds[i];
    }
    return 0;
}
