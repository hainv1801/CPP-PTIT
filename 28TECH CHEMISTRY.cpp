#include<bits/stdc++.h>
using namespace std;
map<string, int> mp;
int PhanTuKhoi(string s)
{
    int ans = 0;
    string tmp = "";
    for(int i = 0; i < s.length(); i++)
    {
        if(s[i] < '0' || s[i] > '9')
        {
            tmp += s[i];
        }
        else
        {
            ans += mp[tmp] * (s[i] - '0');
            tmp = "";
        }
    }
    ans += mp[tmp];
    return ans;
}
int main()
{
    for(int i = 0; i < 10; i++)
    {
        string x;
        int y;
        cin >> x >> y;
        mp[x] = y;
    }
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        cout << PhanTuKhoi(s) << endl;
    }
}