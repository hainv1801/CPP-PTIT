#include<bits/stdc++.h>
using namespace std;
 int  x[100], n, cnt = 0;
 void XnDq(int m) {
    int i;
    if (m > n) {
    for (i = 1; i <= n; i++)  
        cout << x[i];
    cout << endl; 
    return;
    }
    for (i = 0; i <= 1; i++)
    {
        x[m] = i; 
        XnDq(m+1); 
    }
 }
 void LkDqXn(int x[], int n){
    XnDq(1);
 }
 int main()
 {
   cin >> n;
   LkDqXn(x, n);
 }