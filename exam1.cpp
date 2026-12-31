#include<iostream>
#include<cmath>
using namespace std;
class point
{
	public:
		double x,y,s;
	
	public:
		void getdata()
		{
			cout<<"X= ";
			cin>>x;
			cout<<"Y= ";
			cin>>y;
		}
		
	friend point operator +(point p1,point p2);
};
point operator +(point p1,point p2)
{
	point d;
	d.s=sqrt((p2.x-p1.x)*(p2.x-p1.x)+(p2.y-p1.y)*(p2.y-p1.y));
	return d;
}
int main()
{
	point P1,P2,D;
	cout<<"Enter first point:\n";
	P1.getdata();
	cout<<"Enter second point:\n";
	P2.getdata();
	D=P1+P2;
	cout<<"Euclidean distance= "<<D.s;
	return 0;
}
