#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        int cnt = 0;
        int it = s.find("100");
        while(it != string::npos)
        {
            s.erase(it, 3);
            cnt += 3;
        }
        if(s.empty()) cout << endl;
        else
        cout << cnt << endl;
    }
}