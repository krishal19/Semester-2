#include<iostream>
#define pi 3.1415
using namespace std;
int main()
{
	int r;
	float area,cir;
	cout<<"Enter the radius:"<<endl;
	cin>>r;
	area=pi*r*r;
	cir=2*pi*r;
	cout<<"Area= "<<area<<endl<<"Circumference= "<<cir<<endl;
	return 0;
}
