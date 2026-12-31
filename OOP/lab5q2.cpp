#include<iostream>
using namespace std;
class Shape
{
	public:
		virtual void area()=0;
};
class Circle: public Shape
{
	private:
		double radius;
	
	public:
		Circle(double r)
		{
			radius=r;
		}
		
		void area()
		{
			double area=3.1415*radius*radius;
			cout<<"Area of Circle:"<<area<<endl;
		}
};
class Rectangle:public Shape
{
	private:
		double length,breath;
	
	public:
		Rectangle(double l,double b)
		{
			length=l;
			breath=b;
		}
		
		void area()
		{
			double area=length*breath;
			cout<<"Area of rectangle:"<<area<<endl;
		}
};
class Triangle:public Shape
{
	private:
		double base,height;
	
	public:
		Triangle(double b, double h)
		{
			base=b;
			height=h;
		}
		
		void area()
		{
			double area=0.5*base*height;
			cout<<"Area of triangle:"<<area<<endl;
		}
};
int main()
{
	double r,l,b,ba,h;
	cout<<"\n---------Circle--------\n";
	cout<<"Radius:";
	cin>>r;
	Circle c(r);
	c.area();
	cout<<"\n---------Rectangle---------\n";
	cout<<"Length:";
	cin>>l;
	cout<<"Breath:";
	cin>>b;
	Rectangle R(l,b);
	R.area();
	cout<<"\n-----------Triangle----------\n";
	cout<<"Base:";
	cin>>ba;
	cout<<"Height:";
	cin>>h;
	Triangle t(ba,h);
	t.area();
	return 0;	
}
