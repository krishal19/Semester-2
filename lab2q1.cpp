#include<iostream>
using namespace std;
class Largest
{
	public:
		int a,b;
	
	public:
		void read()
		{
			cout<<"Enter two numbers:"<<endl;
			cin>>a>>b;
		}
		void display()
		{
			if (a>b)
			{
				cout<<"Largest:"<<a<<endl;
			}
			else
			{
				cout<<"Largest:"<<b<<endl;
			}
		}
};
int main()
{
	Largest value;
	value.read();
	value.display();
	return 0;
}
