#include<iostream>
using namespace std;
class person
{
	public:
		string name;
		int age;
	
	public:
		void getdata()
		{
			cout<<"Name:";
			cin>>name;
			cout<<"Age:";
			cin>>age;	
		}	
		
		bool operator >(person p)
		{
			return age>p.age;
		}
};
int main()
{
	person p1,p2;
	cout<<"Enter details of 1st person:\n";
	p1.getdata();
	cout<<"Enter details of 2nd person:\n";
	p2.getdata();
	if (p1>p2)
	{
		cout<<"Name: "<<p1.name;
	}
	else
	{
		cout<<"Name: "<<p2.name;
	}
	return 0;
}
