#include <iostream>
using namespace std;
int main()
{
	int x ,a ,b ,c ,d;
	cin>>a;
	b=a/3600;
	x=a%3600;
	c=x/60;
	d=x%60;
	cout<<a<<"S="<<b<<"H"<<c<<"M"<<d<<"S";
}