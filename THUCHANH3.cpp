#include<bits/stdc++.h>
using namespace std;
bool nhuan(int n)
{
	if(n%100!=0)
	{
		if(n%4==0) return true;
	}
	if(n%400==0) return true;
	return false;
}
int day_in_year(int d1, int m1, int y1)
{
	int day=0;
	for(int i=1900;i<y1;i++)
	{
		if(nhuan(i)) day+=366;
		else day+=365;
	}
	for(int i=1;i<m1;i++)
	{
		if(i==2)
		{
			if(nhuan(y1)) day+=29;
			else day+=28;
		}
		else if(i==4 || i==6 || i==9 || i==11) day+=30;
		else day+=31;
	}
	day+=d1;
	return day;
}
int main()
{
	int d1,m1,y1,d2,m2,y2;
	cin>>y1>>m1>>d1;
	cin>>y2>>m2>>d2;
	int a=day_in_year(d1,m1,y1);
	int b=day_in_year(d2,m2,y2);
	cout<<abs(b-a)<<endl;
}