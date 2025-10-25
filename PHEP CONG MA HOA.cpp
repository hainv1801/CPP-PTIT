#include<bits/stdc++.h>
using namespace std;
string code[21] = {""};
void init()
{
    code[0] = "{}";
    code[1] = "{{}}";
    for(int i = 2; i < 21; i++)
    {
        for(int j = 0; j < i; j++)
        {
            code[i] += code[j];
            if(j != i - 1)
            code[i] += ",";
        }
        code[i] = "{" + code[i];
        code[i] += "}";
    }
}
int main()
{
    init();
    int t;
    cin >> t;
    while(t--)
    {
        int a, b;
        char s;
        cin >> a >> s >> b;
        cout << code[a] << "+" << code[b] << "=" << code[a + b] << endl; 
    }
}