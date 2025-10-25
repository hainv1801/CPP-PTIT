#include<bits/stdc++.h>
using namespace std;
struct man
{
    string ten, ns;
};
void nhap(man &a)
{
    cin >> a.ten >> a.ns;
}
string convert(string s)
{
    string tmp;
    string res = "";
    stringstream ss(s);
    vector <string> v;
    while(getline(ss, tmp, '/'))
    {
        v.push_back(tmp);
    }
    for(int i = v.size() - 1; i >= 0; i--)
    res += v[i];
    return res;
}
bool cmp(man a, man b)
{
    string tmp1 = convert(a.ns);
    string tmp2 = convert(b.ns);
    if(tmp1 < tmp2) return true;
    return false;
}
int main()
{
    int n;
    cin >> n;
    man ds[100];
    for(int i = 0; i < n; i++)
    {
        nhap(ds[i]);
    }
    sort(ds, ds + n, cmp);
    cout << ds[n - 1].ten << endl << ds[0].ten; 
}
