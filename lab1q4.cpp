#include<iostream>
using namespace std;
int main()
{
	int a,b,c;
	cout<<"Enter three numbers:"<<endl;
	cin>>a>>b>>c;
	if (a>b&&a>c)
	{
		cout<<"Greatest: "<<a<<endl;
	}
	else if (b>a&&b>c)
	{
		cout<<"Greatest: "<<b<<endl;
	}
	else
	{
		cout<<"Greatest: "<<c<<endl;
	}
	return 0;
}
