#include<bits/stdc++.h>
using namespace std;
void dao(string &x)
{
    int l = 0, r = x.length() - 1;
    while(l < r)
    {
        char tmp = x[l];
        x[l] = x[r];
        x[r] = tmp;
        l++;
        r--;
    }
}
void hieu(string a, string b)
{
    string res = "";
    dao(a);
    dao(b);
    while(b.size() < a.size()) b += "0";
    int rem = 0;
    // cout << a << " " << b << endl;
    for(int i = 0; i < a.size(); i++)
    {
        int rin1 = a[i] - '0';
        // cout << rin1 << " ";
        int rin2 = b[i] - '0';
        // cout << rin2 << " ";
        int tmp;
        if(rin1 >= (rin2 + rem))
        {
            tmp = rin1 - rin2 - rem;
            rem = 0;
        }
        else
        {
            tmp = rin1 + 10 - rin2 - rem;
            rem = 1;
        }
        // cout << rem << " ";
        // cout << tmp << endl;
        res += to_string(tmp);
    }
    dao(res);
    cout << res << endl;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string x, y;
        cin >> x >> y;
        int l = max(x.length(), y.length());
        while(x.length() < l) x = "0" + x;
        while(y.length() < l) y = "0" + y;
        if(x < y) swap(x, y);
        hieu(x, y);
    }
}