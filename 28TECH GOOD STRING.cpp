#include<bits/stdc++.h>
using namespace std;
bool check(string s)
{  
    map<char, int> mp;
    for(char x : s)
    mp[x]++;
    set<int> fre;
    for(char x : s)
    {
        if(mp[x])
        {
            fre.insert(mp[x]);
        }
    }
    if(fre.size() > 2) return false;
    if(fre.size() == 1) return true;
    int fre_max = *fre.rbegin(), fre_min = *fre.begin();
    int cnt1 = 0, cnt2 = 0;
    for(char x : s)
    {   
        if(mp[x] == fre_min){
            cnt2++;
            mp[x] = 0;
        }
        if(mp[x] == fre_max){
            mp[x] = 0;
            cnt1++;
        }
        
    }
    if(cnt2 == 1 && fre_min == 1) return true;
    if(cnt1 >= 2 && cnt2 >= 2) return false;
    if(fre_max - fre_min >= 2) return false;
    // cout << cnt2 << " " << cnt1;
    return true;
}
int main()
{
    string s;
    cin >> s;
    //  check(s);
    if(check(s)) cout << "28tech";
    else cout << "29tech";
}