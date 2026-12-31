#include<iostream>
using namespace std;
inline int sum(int a,int b)
{
	return a+b;
}
int product (int a, int b)
{
	return a*b;
}
int main()
{
	cout<<"Sum="<<sum(2,3)<<endl;
	cout<<"Product="<<product (5,5)<<endl;
	return 0;
}
