#include<bits/stdc++.h>
using namespace std;
int main()
{
    char a[4][4];
    for(int i =0; i < 4; i++ )
    {
        for(int j = 0; j < 4; j++)
        cin >> a[i][j];
    }
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            int dem1 = 0, dem2 = 0;
            dem1 += (a[i][j] == '#');
            dem1 += (a[i][j+1] == '#');
            dem1 += (a[i+1][j] == '#');
            dem1 += (a[i+1][j+1] == '#');
            dem2 += (a[i][j] == '.');
            dem2 += (a[i][j+1] == '.');
            dem2 += (a[i+1][j] == '.');
            dem2 += (a[i+1][j+1] == '.');
            if(dem1 == 3 || dem2 == 3 || dem1 == 4 || dem2 == 4)
            {
                cout << "YES";
                return 0;
            }
        }
    }
    cout << "NO";
    return 0;
}