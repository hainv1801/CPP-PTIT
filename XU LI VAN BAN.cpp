#include<bits/stdc++.h>
using namespace std;
bool check(string s)
{
    for(int i = s.size() - 1; i >= 0; i--)
    {
        if(s[i] == '.' || s[i] == '?' || s[i] == '!')
        return false;
    }
    return true;
}
void convert(string &a)
{
    for(int i = 0; i < a.length(); i++)
    a[i] = tolower(a[i]);
}
string fixed(string a)
{
    string res = "";
    for(int i = 0; i < a.length() - 1; i++)
    res += tolower(a[i]);
    return res;
}
int main()
{
    string s;
    vector<string> v;
    while(cin >> s)
    {
        if(check(s))
        {
            convert(s);
            v.push_back(s);
        }
        else
        {
            s = fixed(s);
            v.push_back(s);
            v[0][0] = toupper(v[0][0]);
            for(int i = 0; i < v.size(); i++)
            {
                cout << v[i] << " ";
            }
            cout << endl;
            v.clear();
        }
    }
    
}