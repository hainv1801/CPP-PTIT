#include<bits/stdc++.h>
using namespace std;
bool cmp(string a, string b)
{
    if(a.length() != b.length()) return a.length() > b.length();
    return a > b;
}
void chuanHoa(string &s)
{
    int idx = 0, ok = 0;
    for(int i = 1; i < s.length(); i++)
    {
        if(s[i] > '0')
        {
            idx = i;
            ok = 1;
            break;
        }
    }
    // cout << ok << " ";
    if(ok == 0)
    s = "0";
    else 
    s.erase(0, idx);
}
void solve(string s)
{
    int ok = 0;
    string tmp = "";
    vector<string> v;
    for(int i = 0; i < s.length(); i++)
    {
        if(s[i] >= '0' && s[i] <= '9') tmp += s[i];
        else
        {
            if(tmp[0] == '0')
            {
              chuanHoa(tmp);
            }
            v.push_back(tmp);
            tmp = "";
        }
    }
    if(tmp[0] == '0') chuanHoa(tmp);
    v.push_back(tmp);
    sort(v.begin(), v.end(), cmp);
    cout << v[0];
}
int main()
{
    string s;
    cin >> s;
    solve(s);
}