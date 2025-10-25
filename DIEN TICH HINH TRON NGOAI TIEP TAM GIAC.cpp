#include<bits/stdc++.h>
using namespace std;
#define PI 3.141592653589793238
struct rin{
    double x, y;
};
void nhap(rin &a)
{
    cin >> a.x >> a.y;
}
bool check(rin a, rin b, rin c)
{
    double ab = sqrt(pow((b.x - a.x), 2) + pow((b.y - a.y), 2));
    double bc = sqrt(pow((b.x - c.x), 2) + pow((b.y - c.y), 2));
    double ac = sqrt(pow((c.x - a.x), 2) + pow((c.y - a.y), 2));
    if(ab + bc <= ac || ab + ac <= bc || bc + ac <= ab) return false;
    return true;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        rin a, b, c;
        nhap(a);
        nhap(b);
        nhap(c);
        if(check(a, b, c))
        {
            double ab = sqrt(pow((b.x - a.x), 2) + pow((b.y - a.y), 2));
            double bc = sqrt(pow((b.x - c.x), 2) + pow((b.y - c.y), 2));
            double ac = sqrt(pow((c.x - a.x), 2) + pow((c.y - a.y), 2));
            double s = sqrt((ab + bc + ac) * (ab + bc - ac) * (ab + ac - bc) * (ac + bc - ab));
            double r = ab * bc * ac / s;
            cout << fixed << setprecision(3) << r * r * PI << endl;
        } 
        else cout << "INVALID\n";
    }
}