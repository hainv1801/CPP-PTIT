#include<bits/stdc++.h>
using namespace std;
bool is_Int(string s)
{
    if(s.size() < 10)
    {
        for(int i = 0; i < s.length(); i++)
        {
            if(!isdigit(s[i])) return false;
        }
        return true;
    }
    return false;
}
int main()
{
    ifstream in;
    in.open("DATA.in");
    string s;
    long long sum = 0;
    while(in >> s)
    {
        if(is_Int(s))
        {
            sum += stoi(s);
        }
    }
    cout << sum;
}