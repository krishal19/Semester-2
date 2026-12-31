// Write a program: class Employee (name, age, gender) and derived class EmployeeSalary
//that takes monthly salary and calculates yearly salary after 15% tax deduction
#include<iostream>
using namespace std;
class Employee
{
	protected:
		string name,gender;
		int age;
	
	public:
		void getdata()
		{
			cout<<"Name:";
			cin>>name;
			cout<<"Gender:";
			cin>>gender;
			cout<<"Age:";
			cin>>age;
		}
		
			
};
class Employeesalary: public Employee
{
	protected:
		long int msalary,ysalary;
	
	public:
		void getdata()
		{
			Employee::getdata();
			cout<<"Salary:";
			cin>>msalary;	
		}	
		
		void display()
		{
			ysalary=(msalary*12)*16/100;
			cout<<name<< "yearly salary after tax deduction is:"<<ysalary;
		}
};
int main()
{
	Employeesalary emp;
	emp.getdata();
	emp.display();
	return 0;
}
