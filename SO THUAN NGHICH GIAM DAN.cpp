#include<bits/stdc++.h>
using namespace std;
bool check(string s)
{
    if(s.length() == 1) return false;
    int l = 0, r = s.length() - 1;
    while(l < r)
    {
        if(s[l] != s[r]) return false;
        l++;
        r--;
    }
    return true;
}
bool cmp(pair<string, int> a, pair<string, int> b)
{
   if(a.first.size() != b.first.size()) return a.first.size() > b.first.size();
   return a.first > b.first;
}
int main()
{
    string s;
    map <string, int> mp;
    vector <pair<string, int>> v;
    while(cin >> s)
    {
        if(check(s))
        {
            mp[s]++;
        }
    }
    for(auto x : mp)
    {
        v.push_back(x);
    }
    sort(v.begin(), v.end(), cmp);
    for(auto x : v)
    cout << x.first << " " << x.second << endl;
}