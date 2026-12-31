#include<iostream>
#include<fstream>
using namespace std;
class Student
{
	public:
		string id,name,address;

		void getdata()
		{
			cout<<"Name:";
			cin>>name;
			cout<<"ID:";
			cin>>id;
			cout<<"Address:";
			cin>>address;
		}
		
		void display()
		{
			cout<<"Name:"<<name<<endl;
			cout<<"ID:"<<id<<endl;
			cout<<"Address:"<<address<<endl;
		}
};
int main()
{
	Student s;
	
	ofstream fout("student.txt",ios::out);
	s.getdata();
	fout<<s.name<<endl;
	fout<<s.id<<endl;
	fout<<s.address<<endl;
	fout.close();
	
	ifstream fin("student.txt",ios::in);
	fin>>s.name;
	fin>>s.id;
	fin>>s.address;
	fin.close();
	
	cout<<"\nStudent details\n";
	s.display();
	return 0;
}
