#include<bits/stdc++.h>
using namespace std;
class sv{
    private:
        string ma, ten, lop, email;
    public:
        sv(){};
        friend istream& operator >> (istream &in, sv&);
        friend ostream& operator << (ostream &out, sv);
        string getMa()
        {
            return ma;
        }
};
istream& operator >> (istream &in, sv &a)
{
    cin >> a.ma;
    cin.ignore();
    getline(cin, a.ten);
    cin >> a.lop >> a.email;
    return in;
}
ostream& operator << (ostream &out, sv a)
{
    cout << a.ma << " " << a.ten << " " << a.lop << " " << a.email << endl;
    return out;
}
bool cmp(sv a, sv b)
{
    return a.getMa() < b.getMa();
}
int main()
{
    vector<sv> v;
    sv a;
    while(cin >> a)
    {
        v.push_back(a);
    }
    sort(v.begin(), v.end(), cmp);
    for(int i = 0; i < v.size(); i++)
    cout << v[i];
}