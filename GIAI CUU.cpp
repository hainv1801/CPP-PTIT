#include<bits/stdc++.h>
using namespace std;
class BraveQ{
    private:
        int power, blood, alive;
        
    public:
        BraveQ(int power,int blood,int alive)
        {
            this -> power = power;
            this -> blood = blood;
            this -> alive = alive;
        }
       void in()
       {
            cout << "POWER : " <<  power << endl;
            cout << "BLOOD : " << blood << endl;
            if(alive)
            {
                cout << "ALIVE\n";
            }
            else
            cout << "DEAD\n";
            cout << "--------------------\n";
       }
       int getPower()
       {
            return this -> power;
       }
       int getBlood()
       {
            return this ->blood;
       }
       int getAlive()
       {
            return this -> alive; 
       }
       void setPower(int power)
       {
            this -> power = power;
       }
       void setBlood(int blood)
       {
            this -> blood = blood;
        }
        void setAlive(int alive)
        {
            this -> alive = alive; 
        }
       
};
int main()
{
    string a, b, c;
    int power, blood, alive;
    cin >> a >> a >> power;
    cin >> b >> b >> blood;
    cin >> c;
    BraveQ x(power, blood, 1);
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        if(x.getAlive() == 0)
        {
            x.setAlive(0);
            x.in();
            continue;
        }
        if(s == "witch")
        {
            int witchPower;
            cin >> witchPower;
            int p = x.getPower();
            if(witchPower >= p)
            {
                x.setAlive(0);
                x.setBlood(0);
                x.setPower(0);
                
            }
            else
            {
                x.setPower(p + 5);
               
            }
        }
        else if(s == "mushroom")
        {
            int p = x.getPower();
            int h = x.getBlood();
            x.setPower(p - 2);
            x.setBlood(h - 15);
            if(x.getBlood() <= 0 || x.getPower() <= 0)
            {
                x.setAlive(0);
                x.setBlood(0);
                x.setPower(0);
            }
            
        }
        else if(s == "pea")
        {
            int p = x.getPower();
            int h = x.getBlood();
            x.setBlood(h + 10);
            x.setPower(p + 2);
           
        }
        else if(s == "soldier")
        {
            int solPow;
            cin >> solPow;
            int p = x.getPower();
            int h = x.getBlood();
            if(solPow >= p)
            {
                x.setAlive(0);
                x.setBlood(0);
                x.setPower(0);
            }
            else{
                x.setBlood(h + 5);
                x.setPower(p + 7);
            }
            
        }
        x.in();
    }
}