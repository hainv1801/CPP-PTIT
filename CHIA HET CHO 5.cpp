#include<bits/stdc++.h>
using namespace std;
const int MOD = (int)1e9+7;
void solve()
{
    string n;
    cin >> n;
    long long res = 0, lt = 1;
    for(int i = n.size() - 1; i >= 0; i--)
    {
       res = res + lt * (n[i] - '0');
       res %= 5;
       lt *= 2;
       lt %= 5;
    }
    if((res % 5) == 0) cout << "Yes\n";
    else cout << "No\n";
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
       solve();
    }
}