#include<bits/stdc++.h>
using namespace std;
int main()
{
    string n;
    cin >> n;
    int mod = 1e9 + 7;
    long long ans = 0;
    long long tmp = 1;

    for(int i = n.length() - 1; i >= 0; i--)
    {
        ans += (n[i] - '0') * tmp;
        tmp *= 2;
        tmp %= 5;
        ans %= 5;
    }
    if(ans % 5 == 0) cout << "YES";
    else cout << "NO";
}