#include <iostream>
using namespace std;
int main()
{
	int a ,b ,c ,n ,d;
	//cout<<a<<z;
	cin>>n;
	a=n/100;
	b=n%100/10;
	c=n%100%10/1;
	d=b*100+c*10+a*1;
	cout<<d<<endl;	
}