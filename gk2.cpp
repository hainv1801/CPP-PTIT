#include<bits/stdc++.h>
using namespace std;
int tcs(string a)
{
    int sum = 0;
    for(char x: a)
    {
        sum += x - '0';
    }
    return sum;
}
int tcs2(int n)
{
    int sum = 0;
    while(n)
    {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
int main()
{
    string a;
    cin >> a;
    int cnt = 0;
    if(a =="0" || a == "1" || a == "2" || a == "3" || a== "4" || a=="5" || a =="6" || a== "7" || a=="8" || a=="9") cnt = 0;
    else
    {
        int rin = tcs(a);
        cnt = 1;
        while( rin >= 10)
        {
            cnt++;
            rin = tcs2(rin);
        }
    cout << cnt;
}
}