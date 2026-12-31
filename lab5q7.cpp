#include<iostream>
using namespace std;
int main()
{
	int age;
	cout<<"Age:";
	cin>>age;
	try
	{
		if (age<0)
		{
			throw 505;
		}
		else if (age>120)
		{
			throw 303;
		}
		else
		{
			cout<<"Your age is accepted";
		}
	}
	catch (int x)
	{
		if (x==505)
		{
			cout<<"Invalid age! your age can't be negative";
		}
		else if (x==303)
		{
			cout<<"Your age can be greater than 120.";
		}
	}
	return 0;
}
