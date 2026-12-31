#include<iostream>
#include<fstream>
using namespace std;
class Employee
{
	public:
		string id,name;
		long int salary;
		
		void getdata()
		{
			cout<<"ID:";
			cin>>id;
			cout<<"Name:";
			cin>>name;
			cout<<"Salary:";
			cin>>salary;
		}
		
		void display()
		{
			cout<<id<<"\t"<<name<<"\t"<<salary<<endl;
		}
};
int main()
{
	Employee e;
	ofstream fout("employee.txt",ios::app);
	e.getdata();
	fout<<e.id<<endl;
	fout<<e.name<<endl;
	fout<<e.salary<<endl;
	fout.close();
	
	ifstream fin("employee.txt",ios::in);
	
	cout<<"\n-----------Employee Detail's-----------\n";
	cout<<"ID\tName\tSalary\n";
	while (fin>>e.id>>e.name>>e.salary)
	{
		e.display();
	}
	fin.close();
	return 0;
}
