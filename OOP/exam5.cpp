#include<iostream>
using namespace std;
class Meter
{
	public:
		int m,cm;
	
	public:
		void getdata()
		{
			cout<<"Meter:";
			cin>>m;
			cout<<"Centimeter:";
			cin>>cm;	
		}	
};
class Feet
{
	public:
		int f,i;
	
	public:
		Feet (Meter M)
		{
			f=M.m*3.3;
			i=M.cm*0.4;
			
			f+=i/12;
			i%=12;
		}
		
		void display()
		{
			cout<<"\n After conversion:\n";
			cout<<(int)f<<"'"<<(int)i<<"''";
		}
};
int main()
{
	Meter M1;
	M1.getdata();
	Feet F=M1;
	F.display();
	return 0;
}
