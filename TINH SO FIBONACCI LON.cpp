#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD = (int) 1e9 + 7;
ll fibo[1001];
void init()
{
    fibo[0] = 0;
    fibo[1] = 1;
    for(int i = 2; i <= 1000; i++)
    {
        fibo[i] = fibo[i - 1] + fibo[i - 2];
        fibo[i] %= MOD;
    }
}
int main()
{
    init();
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        cout << fibo[n] << endl;
    }
}