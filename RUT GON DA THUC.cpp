#include<bits/stdc++.h>
using namespace std;
int heSo(string s)
{
    string tmp = "";
    for(int i = 0; i < s.length(); i++)
    {
        if(s[i] != 'x')
        tmp += s[i];
        else break;
    }
    return stoi(tmp);
}
string bien(string s)
{
    int id;
    for(int i = 0; i < s.length(); i++)
    {
        if(s[i] == 'x') id = i;
    }
    string res = s.substr(id);
    return res;
}
void rutGon(string s)
{
    for(int i = 0; i < s.size(); i++)
    if(s[i] == '+') s[i] = ' ';
    vector<string> v;
    stringstream ss(s);
    string tmp;
    while(ss >> tmp)
    {
        v.push_back(tmp);
    }
    map<string, int> mp;
    for(int i = 0; i < v.size(); i++)
    {
        string rin1 = bien(v[i]);
        int rin2 = heSo(v[i]);
        mp[rin1] += rin2;
    }
    int cnt = 0;
    for(auto x : mp)
    {
        cout << x.second << x.first;
        if(cnt < mp.size() - 1)
        {
            cout << " + ";
            cnt++;
        }
    }
}
int main()
{
    int t;
    cin >> t;
    cin.ignore();
    while(t--)
    {
        string s;
        getline(cin, s);
        rutGon(s);
        cout << endl;
    }
}