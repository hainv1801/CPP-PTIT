#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, m;
        cin >> n >> m;
        int a[n], b[m];
        set<int> hop, giao, s1, s2; 
        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
            s1.insert(a[i]);
        }
        for(int i = 0; i < m; i++)
        {
            cin >> b[i];
            s2.insert(b[i]);
        }
        for(int x: s1)
        {
            hop.insert(x);
            if(s2.find(x) != s2.end())
            giao.insert(x);
        }
        for(int x: s2)
        hop.insert(x);
        for(int x: hop) cout << x <<" ";
        cout << endl;
        for(int x: giao) cout << x << " ";
        cout << endl;
    }
}