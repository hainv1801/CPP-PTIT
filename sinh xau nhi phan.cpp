#include<bits/stdc++.h>
using namespace std;

void XnpKt(int x[], int n){
    int i;
    for(i = 1; i<=n; i++)
        x[i]=0;
    while(1){
        for(i=1; i<=n; i++)
        cout << x[i];
        cout << " ";
        i=n;
        while(i>0 && x[i]==1)
        {
            x[i] = 0; 
            i--;
        }
        if(i==0) return;
        else x[i]=1;
    }
 }
 int main()
 {
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        int x[n];
        XnpKt(x, n);
        cout << endl;
    }
 }