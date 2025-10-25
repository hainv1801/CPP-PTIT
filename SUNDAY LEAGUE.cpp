#include<bits/stdc++.h>
using namespace std;

class club{
    private:
        string ma, ten;
        int tran, diem, hs;
        public:
            club(){}
            club(string ma, string ten, int tran, int hs, int diem)
            {
                this-> ma = ma;
                this-> ten = ten;
                this-> tran = tran; 
                this-> hs = hs;
                this-> diem = diem;
            }
            void nhap()
            {
                cin >> ma;
                cin.ignore();
                getline(cin, ten);
                cin >> tran >> hs >> diem;
            }
            void in()
            {
                cout << ma << " " << ten << " " << tran << " " << hs << " " << diem << endl;
                cout << "------------------\n";
            }
            string getTen()
            {
                return ten;
            }
            string getMa(){
                return ma;
            }
            int getDiem()
            {
                return diem;
            }
            int getHs()
            {
                return hs;
            }
            int getTran()
            {
                return tran;
            }
            void setDiem(int diem)
            {
                this->diem = diem;
            }
            void setTran(int tran)
            {
                this->tran = tran;
            }
            void setHs(int hs)
            {
                this->hs = hs;
            }
};
vector<club> v;
string gop(string s)
{
    string res = "";
    stringstream ss(s);
    string tmp;
    while(ss >> tmp)
    res += tmp;
    return res;
}
void solve(string s)
{
    string res = "";
    stringstream ss(s);
    string tmp;
    while(ss >> tmp)
    res += tmp;
    int pos1 = -1;
    int pos2 = -1;
    int pos3 = -1;
    for(int i = 0; i < res.length(); i++)
    {
        if(res[i] >= '0' && res[i] <= '9')
        {
            if(pos1 == -1)
            {
                pos1 = i;
            }
            else pos3 = i;
        }
        if(res[i] == '-')
        {
            pos2 = i;
        }
    }
    string winner = res.substr(0, pos2 - 1);
    string d1 = res.substr(pos2 - 1, pos2 - pos1);
    string d2 = res.substr(pos2 + 1, pos3 - pos2);
    string loser = res.substr(pos3 + 1);
    int s1 = stoi(d1), s2 = stoi(d2);
    for(int i = 0; i < v.size(); i++)
    {
        string tmp = gop(v[i].getTen());
        if(tmp == winner && s1 > s2)
        {
            int score = v[i].getDiem();
            v[i].setDiem(score + 3);
            int hieu = v[i].getHs();
            v[i].setHs(hieu + s1 - s2);
            int game = v[i].getTran();
            v[i].setTran(game + 1);
        }
        else if(tmp == loser && s1 < s2)
        {
            int hieu = v[i].getHs();
            v[i].setHs(hieu + s2 - s1);
            int game = v[i].getTran();
            v[i].setTran(game + 1);
        }
        else if(tmp == winner && s1 == s2)
        {
            int score = v[i].getDiem();
            v[i].setDiem(score + 1);   
            int game = v[i].getTran();
            v[i].setTran(game + 1);        
        }
        else if(tmp == loser && s1 == s2)
        {
            int score = v[i].getDiem();
            v[i].setDiem(score + 1);
            int game = v[i].getTran();
            v[i].setTran(game + 1);
        } 
    }
}
int main()
{
    
    for(int i = 0; i < 20; i++)
    {
        string s, ma, ten, p;
        int tran, hs, diem;
        cin >> s >> ma;
        cin.ignore();
        getline(cin, ten);
        cin >> tran >> hs >> diem >> p;
        club x(ma, ten, tran, hs, diem);
        v.push_back(x);
    }
    string match;
    for(int i = 0; i < 10; i++)
    {
        getline(cin, match);
        solve(match);
    }
    
    for(int i = 0; i < v.size(); i++)
    {
        cout << "#" << i + 1 << " ";
        v[i].in();
    }
}