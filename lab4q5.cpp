#include<iostream>
using namespace std;
class Student
{
	protected:
		string name;
		int roll_no;
	
	public:
		Student(string n, int r)
		{
			name=n;
			roll_no=r;
		}
		
		void readstudent()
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
class Exam: public Student
{
	protected:
		int marks[5];
	
	public:
		Exam(string n, int r,int m[]): Student (n,r)
		{
			for (int i=0;i<5;i++)
			{
				marks[i]=m[i];
			}
		}
		
		void readmarks()
		{
			for (int i=0;i<5;i++)
			{
				cout<<"Subject "<<i+1<<":";
				cin>>marks[i];
			}
		}
		
		void display() override
		{
			Student::display();
			for (int i=0;i<5;i++)
			{
				cout<<marks[i]<<"\t";
			}
		}
};
class Result: public Exam
{
	protected:
		int totalmarks=0;
		double percentage=0;
	
	public:
		Result(string n, int r, int m[]):Exam(n,r,m)
		{
			
		}
		void display() override
		{
			Exam::display();
			for (int i=0;i<5;i++)
			{
				totalmarks+=marks[i];
			}
			percentage=totalmarks/5;
			cout<<totalmarks<<"\t"<<percentage<<"%";
		}
};
int main()
{
	string name;
	int roll_no;
	int marks[5];
	cout<<"\n------------Input------------\n";
	cout<<"Name:";
	cin>>name;
	cout<<"Roll No:";
	cin>>roll_no;
	cout<<"Enter marks of 5 subject:\n";
	for (int i=0;i<5;i++)
	{
		cout<<"Subject "<<i+1<<":";
		cin>>marks[i];
	}
	Result r(name,roll_no,marks);
	cout<<"\n------------Result------------\n";
	cout<<"Name\tRoll\tSub1\tSub2\tSub3\tSub4\tSub5\tTotal\tPercentage\n";
	r.display();
	return 0;
}
