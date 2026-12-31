#include<iostream>
#include<fstream>
using namespace std;
class Student
{
	public:
		string id,name,address;
		int roll;

		void getdata()
		{
			cout<<"Name:";
			cin>>name;
			cout<<"ID:";
			cin>>id;
			cout<<"Roll No:";
			cin>>roll;
			cout<<"Address:";
			cin>>address;
		}
		
		void display()
		{
			cout<<name<<"\t"<<id<<"\t"<<roll<<"\t"<<address<<endl;
		}
};
int main()
{
	int rollno;
	Student s;
	
	ofstream fout("Student.txt",ios::app);
	for (int i=0;i<10;i++)
	{
		s.getdata();
		fout<<s.name<<endl;
		fout<<s.id<<endl;
		fout<<s.roll<<endl;
		fout<<s.address<<endl;
	}
	fout.close();
	
	ifstream fin("Student.txt",ios::in);
	
	cout<<"Search:\nEnter Roll No:";
	cin>>rollno;
	cout<<"\n-----------Student details-----------\n";
	cout<<"Name\tID\tRoll No\tAddress\n";
	
	while (fin>>s.name>>s.id>>s.roll>>s.address)
	{
		if (rollno==s.roll)
		{
			s.display();
		}
	}
	fin.close();
	return 0;
}
