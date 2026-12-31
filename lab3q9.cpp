#include<iostream>
using namespace std;
class Feet
{
	private:
		int ft,inch;
	
	public:
		void getdata()
		{
			cout<<"Feet:";
			cin>>ft;
			cout<<"Inch:";
			cin>>inch;
		}
		
		int getfeet()
		{
			return ft;
		}
		
		int getinch()
		{
			return inch;
		}
};
class Kilometer
{
	private:
		double km,m;
	
	public:
		Kilometer()
		{
			km=0;
			m=0;
		}
		
		Kilometer(Feet f)
		{
			int totalfeet;
			totalfeet=f.getfeet()+f.getinch()/12;
			km=totalfeet/328;
			int remfeet=totalfeet%328;
			m=(remfeet*1000)/328;
		}
		
		void display()
		{
			cout<<"Distance:"<<km<<"km "<<m<<"m";
		}
};
int main()
{
	Feet f;
	Kilometer k;
	cout<<"Enter distance:"<<endl;
	f.getdata();	
	k=f;
	k.display();
	return 0;
}
