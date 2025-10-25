#include<bits/stdc++.h>
using namespace std;
string convert(int n)
{
    if (n == 2) return "2";
    if(n == 3) return "3";
    if(n == 4) return "322";
    if(n == 5) return "5";
    if(n == 6) return "53";
    if(n == 7) return "7";
    if(n == 8) return "7222";
	if (n == 9) return "7332";
	else return "1";
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        long long a;
        cin >> n >> a;
        string s = "1";
        vector<char> v;
        while(a)
        {
            int r = a % 10;
            s += convert(r);
            a /= 10;
        }
        for(auto x: s)
        {
            if(x != '1') v.push_back(x);
        }
        
        sort(v.begin(), v.end(), greater<char>());
        for(auto x : v)
        cout << x;
        cout << endl;
    }
}