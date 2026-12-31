#include<iostream>
using namespace std;
int main()
{
	int a,b;
	cout<<"A=";
	cin>>a;
	cout<<"B=";
	cin>>b;
	try
	{
		if (b>0||b<0)
		{
			cout<<a<<"/"<<b<<"="<<a/b;
		}
		else
		{
			throw 0;
		}
	}
	catch (int y)
	{
		cout<<"Error: cannot divide by "<<y<<endl;
	}
	return 0;
}
