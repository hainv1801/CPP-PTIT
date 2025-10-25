#include<bits/stdc++.h>
using namespace std;
int main()
{
    ifstream in1, in2;
    in1.open("DATA1.in");
    in2.open("DATA2.in");
    set<string> hop;
    set <string> giao;
    set <string> se;
    string s;
    while(in1 >> s)
    {
        for(int i = 0; i < s.length(); i++)
        s[i] = tolower(s[i]);
        hop.insert(s);
        se.insert(s);
    }
    while(in2 >> s)
    {
        for(int i = 0; i < s.length(); i++)
        s[i] = tolower(s[i]);
        hop.insert(s);
        if(se.find(s) != se.end())
        giao.insert(s);
    }
    for(auto x : hop)
    cout << x << " ";
    cout << endl;
    for(auto x : giao)
    cout << x << " ";
}