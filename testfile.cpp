#include<bits/stdc++.h>
using namespace std;
string convert(string s)
{
    for(int i = 0; i < s.length(); i++)
    s[i] = tolower(s[i]);
    stringstream ss(s);
    string tmp;
    vector<string> v;
    while(ss >> tmp)
    {
        v.push_back(tmp);
    }
    string res = "";
    for(int i = 0; i < v.size() - 1; i++)
    res += v[i][0];
    res+= v[v.size() - 1];
    res += "@gmail.com";
    return res;

}
int main()
{
    ifstream in;
    ofstream out;
    out.open("email.txt", ios::app);
    in.open("Sinhvien.txt");
    string s;
    vector<string> v;
    while(getline(in, s))
    {
        v.push_back(s);
    }
    for(auto x : v)
    {
        out << convert(x) << endl;
    }
    out.close();
    in.close();
}