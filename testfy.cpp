#include<iostream>
using namespace std;
class student
{
	public:
		string name;
	
	public:
		student (string n)
		{
			name=n;
		}
		
		void display()
		{
			cout<<"Name: "<<name;
		}
};
int main()
{
	string name;
	cout<<"Enter name:";
	cin>>name;
	student s1(name);
	s1.display();
	return 0;
}
