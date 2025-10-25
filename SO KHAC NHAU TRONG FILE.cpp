#include<bits/stdc++.h>
using namespace std;
int main()
{
    ifstream in;
    in.open("DATA.in", ios::in);
    map<int, int> mp;
    int n;
    while(in >> n)
    {
        mp[n]++;
    }
    for(auto x : mp)
    {
        cout << x.first << " " << x.second << endl;
    }
}