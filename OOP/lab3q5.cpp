#include<iostream>
using namespace std;
class student
{
	private:
		string name, address;
		int roll;
	
	public:
		friend istream& operator>>(istream& in, student& s)
		{
			cout<<"Name:";
			in>>s.name;
			cout<<"Address:";
			in>>s.address;
			cout<<"Roll No:";
			in>>s.roll;	
			return in;
		}	
		friend ostream& operator<<(ostream& out,student& s)
		{
			out<<s.name<<"\t"<<s.address<<"\t"<<s.roll<<endl;
			return out;
		}
};
int main()
{
	student s;
	cin>>s;
	
	cout<<"\n--------output---------\n";
	cout<<"Name\tAddress\t\tRoll No"<<endl;
	cout<<s;
	return 0;
}
