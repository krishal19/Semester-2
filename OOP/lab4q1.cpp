#include<iostream>
#include<cmath>
using namespace std;
class Polygon
{
	protected:
		int width, height;
	
	public:
		void getdata()
		{
			cout<<"Width:";
			cin>>width;
			cout<<"Height:";
			cin>>height;
		}
};
class Rectangle: public Polygon
{
	public:
		float calculate_area()
		{
			return width*height;
		}
		
		float calculate_perimeter()
		{
			return 2*(width + height);
		}
};
class Triangle: public Polygon
{
	public:
		float calculate_area()
		{
			return 0.5*(width*height);
		}
		
		float calculate_perimeter()
		{
			float hypotenuse = sqrt(width * width + height * height);
        	return width + height + hypotenuse;
		}	
};
int main()
{
	Rectangle r;
	Triangle t;
	r.getdata();
	cout<<"Rectangle:"<<endl;
	cout<<"Area:"<<r.calculate_area()<<endl;
	cout<<"Perimeter:"<<r.calculate_perimeter()<<endl;
	t.getdata();
	cout<<"Triangle:"<<endl;
	cout<<"Area:"<<t.calculate_area()<<endl;
	cout<<"Perimeter:"<<t.calculate_perimeter()<<endl;
	return 0;
}
