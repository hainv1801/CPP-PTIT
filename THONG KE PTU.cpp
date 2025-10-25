#include<bits/stdc++.h>
using namespace std;
unordered_map<int, int> mp;
int main()
{
    vector<int> v;
    int x;
    while(cin >> x)
    v.push_back(x);
    for(int x : v) 
    mp[x]++;
    for(auto x : v)
    {
        if(mp[x] > 0) 
        {
            cout << x << " " << mp[x] << endl;
            mp[x] = 0;
        }
    }
}