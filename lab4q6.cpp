#include<iostream>
using namespace std;
class Engine
{
	protected:
		int horsepower;
		string fuel_type;
	
	public:
		Engine(int h,string f)
		{
			horsepower=h;
			fuel_type=f;
		}
};
class Chassis
{
	protected:
		string chassis_number;
		string material;
	
	public:
		Chassis(string c,string m)
		{
			chassis_number=c;
			material=m;	
		} 
};
class Car: public Engine,public Chassis
{
	protected:
		string model_name;
	
	public:
		Car(int h,string f,string c,string m,string model): Engine(h,f),Chassis(c,m)
		{
			model_name=model;
		}
		
		void display()
		{
			cout<<"Horsepower\tFuel Type\tChassis Number\tMaterial\tModel\n";
			cout<<horsepower<<"\t\t"<<fuel_type<<"\t\t"<<chassis_number<<"\t\t"<<material<<"\t"<<model_name;
		}
};
int main()
{
	int horsepower;
	string fuel_type,chassis_number,material,model_name;
	cout<<"\n------------Car Details-------------\n";
	cout<<"Horsepower:";
	cin>>horsepower;
	cout<<"Fuel Type:";
	cin>>fuel_type;
	cout<<"Chassis Number:";
	cin>>chassis_number;
	cout<<"Material:";
	cin>>material;
	cout<<"Model:";
	cin>>model_name;
	Car car(horsepower,fuel_type,chassis_number,material,model_name);
	cout<<"\n---------------Final Car--------------\n";
	car.display();
	return 0;
}
