#include<bits/stdc++.h>
using namespace std;
int tcs(string n)
{
    int sum = 0;
    for(char x: n)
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
        sum += n%10;
        n/=10;
    }
    return sum;
}
set<int> se;
void inti()
{
    for(int i = 9; i <= 1000; i++)
    {
        int rin = tcs2(i);
        if(rin == 9) se.insert(rin);
        if(se.find(rin) != se.end()) se.insert(i);
    }
}
int main()
{
    int t; 
    cin >> t;
    inti();  
    while(t--)
    {
        string n;
        cin >> n;
        int rin = tcs(n);
        if(se.find(rin) != se.end())
        cout << "1\n";
        else cout << "0\n";
    }
}