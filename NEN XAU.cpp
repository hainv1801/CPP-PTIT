#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    string tmp;
    for(int i = 0; i < s.length() - 1; i++)
    {
        int cnt = 1;
        tmp = s[i];
        while(s[i] == s[i + 1])
        {
            cnt++;
            i++;
        }
        tmp += to_string(cnt);
        cout << tmp;
    }
    if(s[s.length() - 1] != s[s.length() - 2]) cout << s[s.length() - 1] << 1;
}