#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int a[n], b[n], c[n];
        int id1 = 0, id2 = 0;
        for(int i=0;i<n;i++)
        cin>>a[i];
        sort(a,a+n);
        for(int i = 0; i < n; i++)
        {
            if(n % 2 == 0)
            {
                if(i < n / 2)
                {
                    b[id1] = a[i];
                    id1++;
                }
                else
                {
                    c[id2] = a[i];
                    id2++;
                }
            }
            else
            {
                if(i < n / 2 + 1)
                {
                    b[id1] = a[i];
                    id1++;
                }
                else 
                {
                    c[id2] = a[i];
                    id2++;
                }
            }
        }
        int in1=0, in2=0;
        for(int i = 0; i < n; i++)
        {
            if(i % 2 == 0)
            {
                cout << b[in1] << " ";
                in1++;
            }
            else
            {
                cout << c[in2] << " ";
                in2++;
            }
        }
        cout << endl;
    }
}