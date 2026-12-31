#include<iostream>
using namespace std;
int main()
{
	int a,b,n;
	cout<<"\nEnter two numbers:"<<endl;
	cin>>a>>b;
	Menu:
	cout<<"Menu:\n1.Add\n2.Subtract\n3.Divide\n4.Multiply\n5.Exit\n"<<endl;
	cout<<"Operation:";
	cin>>n;
	switch (n)
	{
		case 1:
			cout<<a<<"+"<<b<<"="<<a+b<<endl;
			goto Menu;
		
		case 2:
			cout<<a<<"-"<<b<<"="<<a-b<<endl;
			goto Menu;
		
		case 3:
			cout<<a<<"/"<<b<<"="<<float(a/b)<<endl;
			goto Menu;
		
		case 4:
			cout<<a<<"x"<<b<<"="<<a*b<<endl;
			goto Menu;
		
		case 5:
			cout<<"Exiting program..........";
			break;
	}
	return 0;
}
