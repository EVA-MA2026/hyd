#include<iostream>
using namespace std;
int main()
{
	int a ,b ,c ,n ,m;
	cin>>n;
	a=n/100;
	b=n%100/10;
	c=n%10;
	m=a+b+c;
	cout<<m<<endl;
}