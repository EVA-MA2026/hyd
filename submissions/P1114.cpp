#include <iostream>
using namespace std;
int main()
{
	int a ,b ,c ,d ,e;
	cin>>a>>b>>c>>d>>e;
	
	a=a/3;
	b=b+a;
	e=e+a;
	
	b=b/3;
	a=a+b;
	c=c+b;
	
	c=c/3;
	b=b+c;
	d=d+c;
	
	d=d/3;
	c=c+d;
	e=e+d;
	
	e=e/3;
	a=a+e;
	d=d+e;
	
	cout<<a<<" "<<b<<" "<<c<<" "<<d<<" "<<e<<endl;
}