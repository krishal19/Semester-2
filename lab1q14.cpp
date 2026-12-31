#include<iostream>
#include<iomanip>
using namespace std;
void swap(float &x,float &y)
{
	float t;
	cout<<"Before swapping:\n";
	cout<<"x="<<x<<setw(5)<<"y="<<y<<endl;
	t=x;
	x=y;
	y=t;
}
int main()
{
	float x=10.5,y=2.4;
	swap (x,y);
	cout<<"After swapping:\n";
	cout<<"x="<<x<<setw(5)<<"y="<<y<<endl;
	return 0;
}
