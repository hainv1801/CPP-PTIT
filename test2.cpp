#include<bits/stdc++.h>
using namespace std;
bool check(string s)
{
    if(s.length() > 9) return false;
    for(int i = 0; i < s.length(); i++)
    {
        if(s[i] < '0' || s[i] > '9') return false;
    }
    return true;
}
int main()
{
    freopen("DATA.in", "r", stdin);
    string s;
    long long sum = 0;
    while(cin >> s)
    {
        if(check(s))
        {
            int tmp = stoi(s);
            sum += tmp;
        }
    }
    cout << sum;
}