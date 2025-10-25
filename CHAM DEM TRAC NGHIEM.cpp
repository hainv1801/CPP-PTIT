#include<bits/stdc++.h>
using namespace std;
int main()
{
	string de1="ABBADCCABDCCABD";
	string de2="ACCABCDDBBCDDBB";
	int t;
	cin>>t;
	while(t--)
	{
		int made,cnt=0;
		cin>>made;
		char ans[15];
		for(int i=0;i<15;i++)
		cin>>ans[i];
		if(made==101)
		{
			for(int i=0;i<15;i++)
			{
				if(ans[i]==de1[i])
				cnt++;
			}
		}
		else if(made==102)
		{
			for(int i=0;i<15;i++)
			{
				if(ans[i]==de2[i])
				cnt++;
			}
		}
		cout<<fixed<<setprecision(2)<<1.0*cnt*10/15<<endl;
	}
}