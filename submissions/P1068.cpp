#include <iostream>
using namespace std;
int main()
{
	int a ,b ,c ,d ,e ,n;
	cin>>n;
	a=n/10000;
	b=n%10000/1000;
	c=n%1000/100;
	d=n%100/10;
	e=n%10;
	cout<<e<<endl;
	cout<<d<<endl;
	cout<<c<<endl;
	cout<<b<<endl;
	cout<<a<<endl;
}