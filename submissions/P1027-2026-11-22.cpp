#include <iostream>
using namespace std;
int main()
{
	int a ,b ,c ,n;
	//cout<<a<<z;
	cin>>n;
	a=n/100;
	b=n%100/10;
	c=n%100%10/1;
	cout<<c<<b<<a<<endl;	
}