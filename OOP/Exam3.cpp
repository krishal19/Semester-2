#include<iostream>
using namespace std;
class Student
{
	protected:
		int roll_no;
		string name;
	
	public:
		void readdata()
		{
			cout<<"Name:";
			cin>>name;
			cout<<"Roll No:";
			cin>>roll_no;
		}
		
		virtual void display()
		{
			cout<<name<<"\t"<<roll_no<<"\t";
		}	
};
class Test:virtual public Student
{
	protected:
		int marks[2];
	
	public:
		void readmarks()
		{
			for (int i=0;i<2;i++)
			{
				cout<<"Subject ["<<i+1<<"]:";
				cin>>marks[i];	
			}	
		}
};
class Sports:virtual public Student
{
	protected:
		int score;
	
	public:
		void readscore()
		{
			cout<<"Score:";
			cin>>score;	
		}
};
class Result:public Test,public Sports
{
	protected:
		int totalmarks,totalmarks1=0;
	
	public:
		void display() override
		{
			for (int i=0;i<2;i++)
			{
				totalmarks1=totalmarks1+marks[i];
			}
			Student::display();
			for (int i=0;i<2;i++)
			{
				cout<<marks[i]<<"\t\t";	
			}	
			cout<<score<<"\t"<<totalmarks1+score;
		}	
};
int main()
{
	cout<<"\n---------Input------------\n";
	Result rs;
	rs.readdata();
	rs.readmarks();
	rs.readscore();
	cout<<"\n------------Result------------\n";
	cout<<"Name\tRoll No\tSubject1\tSubject2\tSports\tTotal Marks\n";
	rs.display();
	return 0;
}
