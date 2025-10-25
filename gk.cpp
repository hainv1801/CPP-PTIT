#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a, b;
        cin >> a >> b;
        int res = 1e9;
        for(int i = a; i <= b; i++)
        {
            int tmp = (i - a) + (b - i);
            if(tmp < res) res = tmp;
        }
        cout << res << endl;
    }
}