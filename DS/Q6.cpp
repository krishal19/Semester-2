#include<iostream>
using namespace std;
int euclideanGCD(int a,int b)
{
	int x=a;
	int y=b;
	while (y!=0)
	{
		int r=x%y;
		x=y;
		y=r;
	}
	return x;
}
int main()
{
	int a,b;
	cout<<"Enter two positive integers: ";
	cin>>a>>b;
	int gcd=euclideanGCD(a,b);
	cout<<"GCD("<<a<<","<<b<<")="<<gcd<<endl;
	return 0;
}
