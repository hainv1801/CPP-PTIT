#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v;
    int n, k;
    cin >> n >> k;
    for(int i = 2; i <= sqrt(n); i++)
    {
        while(n % i == 0)
        {
            v.push_back(i);
            n /= i;
        }
    }
    if(n != 1) v.push_back(n);
    
    if(k > v.size()) cout << "-1";
    else
    {
        cout << v[k - 1];
    }
}