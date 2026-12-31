#include<iostream>
using namespace std;
class Height
{
	private:
		int meter, centimeter;
	
	public:
		Height()
		{
			meter=0;
			centimeter=0;
		}
		
		void getdata()
		{
			cout<<"Height:";
			cin>>meter>>centimeter;
		}
		
		void display()
		{
			cout<<"Height:"<<meter<<"m"<<centimeter<<"cm";
		}
		
	friend Height operator+(Height h1, Height h2);
};
Height operator+(Height h1, Height h2)
{
	Height h3;
	h3.meter=h1.meter+h2.meter;
	h3.centimeter=h1.centimeter+h2.centimeter;
	if (h3.centimeter>=100)
	{
		h3.meter=h3.meter+h3.centimeter/100;
		h3.centimeter=h3.centimeter%100;
	}
	return h3;
}
int main()
{
	Height h1,h2,h3;
	cout<<"\n---------Input----------\n";
	cout<<"Enter 1st height:"<<endl;
	h1.getdata();
	cout<<"Enter 2nd height:"<<endl;
	h2.getdata();
	h3=h1+h2;
	cout<<"\n---------Output------------\n";
	h3.display();
	return 0;
}
