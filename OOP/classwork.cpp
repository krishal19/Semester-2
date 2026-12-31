#include<iostream>
using namespace std;
class student
{
	private:
		string id, name, address;
	
	public:
		student(string ID, string Name, string Address)
		{
			id=ID;
			name=Name;
			address=Address;
		}
		void display()
		{
			cout<<id<<"\t"<<name<<"\t"<<address<<endl;
		}
		
};
int main()
{
	student std1("1K","Krishal","Kharibot");
	cout<<"ID\tName\tAddress\n";
	std1.display();
	return 0;
}

