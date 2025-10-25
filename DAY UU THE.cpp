#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    cin.ignore();
    while(t--)
    {
        string s;
        getline(cin,s);
        string tmp;
        stringstream ss(s);
        vector<string> v;
        int c=0, l=0;
        while(ss>>tmp)
        {
           v.push_back(tmp);
        }
        for(int i=0;i<v.size();i++)
        {
            if(stoi(v[i])%2==0) c++;
            else l++;
        }

        if((v.size()%2==0 && c>l) || (v.size()%2==1 && l>c))
        cout<<"YES\n";
        else 
        cout<<"NO\n";
    }
}