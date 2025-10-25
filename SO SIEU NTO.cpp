#include<bits/stdc++.h>
using namespace std;
bool prime(int n)
{
    if(n < 2) return false;
    for(int i = 2; i <= sqrt(n); i++)
    {
        if(n % i== 0) return false;
    }
    return true;
}
bool check(int n)
{
    if(!prime(n)) return false;
    if(n < 10 && prime(n)) return true;
    while(n >= 10)
    {
        if(!prime(n/10)) return false;
        n /= 10;
    }
    return true;
}
int main()
{
    int a, b, ok = 0;
    cin >> a >> b;
    for(int i = a; i <= b; i++)
    {
        if(check(i))
        {
            cout << i << " ";
            ok = 1;
        }
    }
    if(ok == 0) cout << "28tech";
} 