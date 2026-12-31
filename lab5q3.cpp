#include<iostream>
using namespace std;
class Student
{
	protected:
		string name,id;
	
	public:
		void getdata()
		{
			cout<<"Name:";
			cin>>this->name;
			cout<<"ID:";
			cin>>this->id;
		}
		
		void display()
		{
			cout<<"Name:"<<this->name<<"\nID:"<<this->id<<endl;
		}
};
int main()
{
	Student st;
	Student* s;
	s=&st;
	s->getdata();
	s->display();
	return 0;
}
