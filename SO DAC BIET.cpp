#include<bits/stdc++.h>
using namespace std;
int main()
{
	double c;
	cin >> c;
	if(c > 1) cout << "0.000000";
	else
	{
	
		int n = 0;
		while(c <= 1.0/(2 * n + 1))
		{
			n++;
		}
		double s = 1;
		for(int i = 1; i < n; i++)
		{
			s += pow(-1, i) * (1.0 / (2 * i + 1));
		}
		cout << fixed << setprecision(6) << s*4;
	}
}