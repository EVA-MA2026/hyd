#include<iostream>
using namespace std;
int main()
{
	int a ,b ,c ,d ,e;
	cin>>a;
	b=a/100;
	c=a%100/10;
	d=a%100%10;
	e=b+c+d;
	cout<<b<<"+"<<c<<"+"<<d<<"="<<e;
}