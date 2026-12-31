#include<iostream>
using namespace std;
class student
{
	public:
		string id;
		int marks;
	
	public:
		student()
		{
			id="01K";
			marks=97;
		}
		
		student(string ID, int m)
		{
			id=ID;
			marks=m;
		}
		
		student(student &s1)
		{
			id=s1.id;
			marks=s1.marks;
		}	
		
		void display()
		{
			cout<<"\nID\tMarks\n";
			cout<<id<<"\t"<<marks;
		}	
};
int main()
{
	student details;
	student s1("02K",87);
	student s2(s1);
	s1.display();
	details.display();
	s2.display();
	return 0;
}
