#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, ok=0;
        cin >> n;
        int a[n];
        map<int, int> mp;
        for(int i = 0; i < n; i++)
        cin >> a[i];
        for(int i = 0; i < n; i++)
        {
            if(ok == 1) break;
            else
            {
               for(int j = 0; j < i; j++)
               {
                    if(a[j] == a[i])
                    {
                        ok=1;
                        cout << a[i] << endl;
                        break;
                    }
               }
            } 
        }
        if(ok == 0) cout << "-1\n";     
    }
}