#include<iostream>
#include<iomanip>
using namespace std;
class Temperature
{
	public:
		double c,f;
		
	public:
		void getdata()
		{
			cout<<"Temperature:";
			cin>>f;
		}
		void display()
		{
			c=(f-32)/1.8;
			cout<<"C="<<setprecision(4)<<c<<endl;
		}
};
int main()
{
	Temperature temp;
	temp.getdata();
	temp.display();
	return 0;
}
