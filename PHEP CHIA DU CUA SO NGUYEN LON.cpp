#include<bits/stdc++.h>
using namespace std;
long long du(string n, long long m)
{
    long long r = 0;
    for(char x: n)
    {
        r = r * 10 + (x - '0');
        r %= m;
    }
    return r;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string n;
        long long m;
        cin >> n >> m;
        cout << du(n, m) << endl;
    }
}