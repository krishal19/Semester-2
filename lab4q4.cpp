#include<iostream>
using namespace std;
class Lecturer
{
	protected:
		string name,id;
		
	public:
		string courseid, course_name;
		
		void getdata()
		{
			cout<<"Name:";
			cin>>name;
			cout<<"ID:";
			cin>>id;
			cout<<"Course ID:";
			cin>>courseid;
			cout<<"Course Name:";
			cin>>course_name;
		}
		
		virtual void display()
		{
			cout<<name<<"\t"<<id<<"\t"<<courseid<<"\t"<<course_name<<endl;
		}
};
class partTimeFaculty: public Lecturer
{
	private:
		int payperhour;
	
	public:
		void getdata()
		{
			Lecturer::getdata();
			cout<<"Payment:";
			cin>>payperhour;
		}
		
		void display() override
		{
			cout<<name<<"\t"<<id<<"\t"<<courseid<<"\t\t"<<course_name<<"\t\t"<<payperhour<<endl;
		}
};
class FullTimeFaculty: public Lecturer
{
	private:
		int salary;
	
	public:
		void getdata()
		{
			Lecturer::getdata();
			cout<<"Salary:";
			cin>>salary;
		}
		
		void display() override
		{
			cout<<name<<"\t"<<id<<"\t"<<courseid<<"\t\t"<<course_name<<"\t\t"<<salary<<endl;
		}
};
int main()
{
	partTimeFaculty ptf;
	FullTimeFaculty ftf;
	
	cout<<"For part-time:"<<endl;
	ptf.getdata();
	cout<<"Name\tID\tCourseID\tCourse Name\tPayment\n";
	ptf.display();
	cout<<endl;
	
	cout<<"For Full-time:"<<endl;
	ftf.getdata();
	cout<<"Name\tID\tCourseID\tCourse Name\tSalary\n";
	ftf.display();
	return 0;
}
