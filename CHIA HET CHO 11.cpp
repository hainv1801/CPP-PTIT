#include<bits/stdc++.h>
using namespace std;
const int MOD = (int)1e9+7;
int du(string n, int a)
{
    int r = 0;
    for(char x: n)   
    {
        r = r * 10 + (x - '0');
        r %= MOD;
        r %= a;
    }
    return r % a;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string n;
        cin >> n;
        if(du(n, 11) == 0)
        cout << "1\n";
        else cout << "0\n";
    }
}