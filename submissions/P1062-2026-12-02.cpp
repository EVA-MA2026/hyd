#include <iostream>
using namespace std;
int main()
{
	int jia ,yi ,bing;
	cin>>jia>>yi>>bing;
	
	jia=jia/3;
	bing=bing+jia;
	yi=yi+jia;
	
	yi=yi/3;
	jia=jia+yi;
	bing=bing+yi;
	
	bing=bing/3;
	jia=jia+bing;
	yi=yi+bing;
	
	cout<<jia<<" "<<yi<<" "<<bing;
}