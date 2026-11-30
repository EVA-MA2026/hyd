#include <iostream>
using namespace std;
int main()
{
	int ming ,yuan ,x , y;
	cin>>ming>>yuan;
	x=ming%5;
	ming=ming-x;
	yuan=yuan+x;
	y=yuan%5;
	ming=ming+y;
	yuan=yuan-y;
	cout<<ming<<" "<<yuan<<endl;
}