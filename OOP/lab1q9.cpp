#include<iostream>
using namespace std;
int main()
{
	float x=3.3;
	
	int a=int(x)+1;
	cout<<x<<"="<<a<<endl;
	
	int b=static_cast<int>(x);
	cout<<x<<"="<<b<<endl;
	return 0;
}
