#include<bits/stdc++.h>
using namespace std;
int main()
{
    ifstream in;
    in.open("DATA.in");
    int n, m;
    in >> n >> m;
    set<int> se;
    set<int> hop;
    for(int i = 0; i < n; i++)
    {
        int x;
        in >> x;
        se.insert(x);
    }
    for(int i = 0; i < m; i++)
    {
        int x; in >> x;
        if(se.find(x) != se.end())
        hop.insert(x);
    }
    for(int x : hop)
    cout << x << " ";
}