#include<iostream>
#include "calculator.cpp"
using namespace std;
int main()
{
	int num1;
	int num2;
	cout<<"Enter 2 numbers:";
	cin>>num1>>num2;
	int result=add(num1,num2);
	cout<<"sum="<<result<<endl;
	int result2= sub(num1,num2);
	cout<<"Diff="<<result2<<endl;
	return 0;
}
