#include <iostream>
using namespace std;
class dist
{
	private:
		int feet,inches;
		
		public:
			dist()
			{
				feet=inches=0;
			}
			dist(int f, int i)
			{
				feet=f;
				inches=i;
			}
			friend dist operator+(dist x,dist y);
			void display()
			{
				cout<<"("<<feet<<","<<inches<<")"<<endl;
			}
};
		dist operator+(dist x,dist y)
		{
		 	dist r;
		 	r.feet=x.feet+y.feet;
		 	r.inches=x.inches+y.inches;
		 	r.feet=r.feet+r.inches/12;
		 	r.inches=r.inches%12;
		 	return r;
		}
		 int main()
		 {
		 	dist d1(5,6),d2(7,8),d3;
		 	d3=d1+d2;
		 	cout<<"d1=";
		 	d1.display();
		 	cout<<"d2=";
		 	d2.display();
		 	cout<<"d3";
			d3.display();
			return 0;
	}
