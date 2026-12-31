#include<iostream>
#include<iomanip>
using namespace std;
void sum (int a,int b)
{
	cout<<a<<"+"<<b<<"="<<a+b<<endl;
}
void sum (double a,double b)
{
	cout<<a<<"+"<<b<<"="<<setprecision(4)<<a+b<<endl;
}
void sum (int a, int b, int c)
{
	cout<<a<<"+"<<b<<"+"<<c<<"="<<a+b+c<<endl;
}
void sum (int a, double b)
{
	cout<<a<<"+"<<b<<"="<<setprecision(4)<<a+b<<endl;
}
void sum(double a, int b)
{
	cout<<a<<"+"<<b<<"="<<setprecision(4)<<a+b<<endl;
}
int main()
{
	sum (5,3);
	sum (4.5,9.1);
	sum (4,5,1);
	sum (5,4.3);
	sum (6.2,3);
	return 0;
}

