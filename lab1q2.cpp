#include<iostream>
using namespace std;
int main()
{
	int a,b,sum,diff,product;
	cout<<"Enter two number:"<<endl;
	cin>>a>>b;
	sum=a+b;
	diff=a-b;
	product=a*b;
	cout<<a<<"+"<<b<<"="<<sum<<endl;
	cout<<a<<"-"<<b<<"="<<diff<<endl;
	cout<<a<<"*"<<b<<"="<<product<<endl;
	return 0;
}
