#include<bits/stdc++.h>
using namespace std;
char c[4][4];
bool check(int a, int b)
{
    for(int i = a; i < a + 3; i++)
    {
        int cnt = 0;
        for(int j = b; j < b + 3; j++)
        {
            if(c[i][j] == 'o')
            {
                cnt = 0;
                break;
            }
            if(c[i][j] == 'x') cnt++;
        }
        if(cnt == 2) return true;
    }
    for(int j = b; j < b + 3; j++)
    {
        int cnt = 0;
        for(int i = a; i < a + 3; i++)
        {
            if(c[i][j] == 'o')
            {
                cnt = 0;
                break;
            }
            if(c[i][j] == 'x') cnt++;
        }
        if(cnt == 2) return true;
    }
    if((c[a][b] == 'x' && c[a + 1][b + 1] == 'x' && c[a + 2][b + 2] == '.') || (c[a][b] == 'x' && c[a + 2][b + 2] == 'x' && c[a + 1][b + 1] == '.') || (c[a + 2][b + 2] == 'x' && c[a + 1][b + 1] == 'x' && c[a][b] == '.'))
        return true;
    if((c[a + 2][b] == 'x' && c[a + 1][b + 1] == 'x' && c[a][b + 2] == '.') || (c[a + 2][b] == 'x' && c[a][b + 2] == 'x' && c[a + 1][b + 1] == '.') || (c[a][b + 2] == 'x' && c[a + 1][b + 1] == 'x' && c[a + 2][b] == '.'))
        return true;
    return false;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int ok = 0;
        for(int i = 0; i < 4; i++)
        {
            for(int j = 0; j < 4; j++)
            cin >> c[i][j];
        }
        for(int i = 0; i < 2; i++)
        {
            for(int j = 0; j < 2; j++)
            {
                if(check(i,j) && ok == 0)
                {
                    cout << "yes\n";
                    ok = 1;
                    break;
                }
            }
        }
        if(ok == 0) cout << "no\n";
    }
}