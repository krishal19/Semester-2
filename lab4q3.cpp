#include<iostream>
using namespace std;
class Employee
{
	protected:
		string id,name;
		long int salary;
	
	public:
		void getdata()
		{
			cout<<"ID:";
			cin>>id;
			cout<<"Name:";
			cin>>name;
			cout<<"Salary:";
			cin>>salary;
		}
		
		virtual void display()
		{
			cout<<id<<"\t"<<name<<"\t"<<salary<<endl;
		}
};
class manager: public Employee
{
	private:
		string department_name;
		int bonus;
	
	public:
		void getdata()
		{
			Employee::getdata();
			cout<<"Department:";
			cin>>department_name;
			cout<<"Bonus:";
			cin>>bonus;
		}
		
		void display() override
		{
			cout<<id<<"\t"<<name<<"\t"<<salary<<"\t"<<"\t"<<department_name<<"\t"<<bonus<<"\t"<<salary+bonus<<endl;
		}
};
int main()
{
	manager m;
	cout<<"\n--------Input----------\n";
	m.getdata();
	cout<<"\n----------Output---------\n";
	cout<<"ID\tName\tSalary\tDepartment\tBonus\tTotal earning\n";
	m.display();
	return 0;
}
