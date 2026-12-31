#include<iostream>
using namespace std;
class base
{
	public:
		virtual void print()
		{
			cout<<"print base class";
		}
		
		void display()
		{
			cout<<"display base class";
		}
};
class derived:public base
{
	public:
		void print()
		{
			cout<<"print derived class"<<endl;
		}
		
		void display()
		{
			cout<<"display derived class"<<endl;
		}
};
int main()
{
	base* bptr;
	derived d;
	bptr=&d;
	bptr->print();
	bptr->display();
	return 0;
}
