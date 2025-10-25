#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++)
    cin >> v[i];
    vector<int> res;
    vector<int>::iterator it;
    for(it = v.begin() + 1; it != v.end(); it++)
    {
        auto tmp = it - 1;
        while(*tmp == *it)
        {
            v.erase(tmp);
        }
        res.push_back(*tmp);
        for(auto x : v)
        cout << x << " ";
        cout << endl;
    }
}