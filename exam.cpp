#include<iostream>
using namespace std;
class height
{
	public:
		int meter, centimeter;
	
	public:
		void getdata()
		{ 
			cout<<"Meter:";
			cin>>meter;
			cout<<"Centimeter:";
			cin>>centimeter;
		}	
		
		friend height operator +(height h1,height h2);
};
height operator +(height h1,height h2)
{
	height temp;
	temp.meter=h1.meter+h2.meter;
	temp.centimeter=h1.centimeter+h2.centimeter;
	if (temp.centimeter>=100)
	{
		int t;
		t=temp.centimeter/100;
		temp.meter+=t;
		temp.centimeter%=100;
	}
	return temp;
}
int main()
{
	height H1,H2,H3;
	cout<<"Enter first height:\n";
	H1.getdata();
	cout<<"Enter second height:\n";
	H2.getdata();
	H3=H1+H2;
	cout<<H3.meter<<" m "<<H3.centimeter<<" cm"<<endl;
	return 0;
}
