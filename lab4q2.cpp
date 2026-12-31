#include<iostream>
using namespace std;
class parent
{
	public:
		int a;
	
	protected:
		int b;
	
	private:
		int c;
	
	public:
	parent()
	{
		a=10;
		b=20;
		c=30;
	}
};
class child1: private parent
{
	public:
	void showchild1()
	{
		cout<<"a="<<a<<endl;
		cout<<"b="<<b<<endl;
//		cout<<"c="<<c<<endl;
	}
};
class child2: protected child1
{
	public:
	void showchild2()
	{
//		cout<<"a="<<a<<endl;
//		cout<<"b="<<b<<endl;
//		cout<<"c="<<c<<endl;
	}
};
int main()
{
	parent p;
	cout<<"In main:"<<endl;
	cout<<"parent a:"<<p.a<<endl;
//	cout<<"parent b:"<<p.b;
//	cout<<"parent c:"<<p.c;
	
	child1 c1;
	cout<<"In child1:"<<endl;
	c1.showchild1();
	
	child2 c2;
	cout<<"In child2:"<<endl;
	c2.showchild2();
	return 0;
}

