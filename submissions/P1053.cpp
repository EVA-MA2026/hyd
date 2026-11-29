#include<iostream>
using namespace std;
int main()
{
	int a ,b ,c ,d ,e ,n;
	cin>>n;
	a=n/50;
	n=n%50;
	b=n/10;
	n=n%10;
	c=n/5;
	n=n%5;
	d=n/2;
	n=n%2;
	e=n/1;
	cout<<a<<endl<<b<<endl;
	cout<<c<<endl<<d<<endl<<e<<endl;
}