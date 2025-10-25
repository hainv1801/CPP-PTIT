#include<bits/stdc++.h>
using namespace std;
long long a[1000005], b[1000005], c[1000005];
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n1, n2, n3, ok=0;
        cin >> n1 >> n2 >> n3;
        multiset<long long> s1, s2, s3;
        for(int i = 0; i < n1; i++)
        {
            cin >> a[i];
            s1.insert(a[i]);
        }
        for(int i = 0; i < n2; i++)
        {
            cin >> b[i];
            s2.insert(b[i]);
        }
        for(int i = 0; i < n3; i++)
        {
            cin >> c[i];
            s3.insert(c[i]);
        }
        vector<long long> v;
        for(auto x: s1)
        {
            if(s2.find(x) != s2.end())
            {
               v.push_back(x);
            }
        }
        for(auto x : v)
        {
            if(s3.find(x) != s3.end())
            {
                ok=1;
                cout << x << " ";
            }
        }
        cout << endl;
        if(ok == 0) cout << "-1\n";
    }
}