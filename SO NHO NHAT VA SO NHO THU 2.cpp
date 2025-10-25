#include<bits/stdc++.h>
using namespace std;
int a[10000005];
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        set<int> se;
        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
            se.insert(a[i]);
        }
        if(se.size()==1) cout << "-1" <<endl;
        else
        {
            int cnt=0;
            for( int x: se)
            {
                cout << x << " ";
                cnt++;
                if(cnt==2) break;
            }
            cout << endl;
        }
    }
}
