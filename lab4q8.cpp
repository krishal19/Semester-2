#include<iostream>
using namespace std;
class Faculty
{
	protected:
		string id,name;
	
	public:
		Faculty(string ID,string n)
		{
			id=ID;
			name=n;
		}
};
class Teacher: virtual public Faculty
{
	protected:
		string subject;
	
	public:
		Teacher(string ID, string n, string sub):Faculty(ID,n)
		{
			subject=sub;
		}
};
class Researcher: virtual public Faculty
{
	protected:
		string research_area;
	
	public:
		Researcher(string ID, string n, string area): Faculty (ID,n)
		{
			research_area=area;
		}
};
class Scholar: public Teacher,public Researcher
{
	protected:
		string thesis;
	
	public:
		Scholar(string ID, string n,string sub,string area,string t):Faculty(ID,n),Teacher(ID,n,sub),Researcher(ID,n,area)
		{
			thesis=t;
		}
		
		void display()
		{
			cout<<"\n------------Scholar's Detail-------------\n";
			cout<<"Faculty ID:"<<id<<endl;
			cout<<"Name:"<<name<<endl;
			cout<<"Subject:"<<subject<<endl;
			cout<<"Research Area:"<<research_area<<endl;
			cout<<"Thesis:"<<thesis<<endl;
		}
};
int main()
{
	string id,name,subject,research_area,thesis;
	cout<<"\n-----------Input--------------\n";
	cout<<"Faculty ID:";
	cin>>id;
	cout<<"Name:";
	cin>>name;
	cout<<"Subject:";
	cin>>subject;
	cout<<"Research Area:";
	cin>>research_area;
	cout<<"Thesis:";
	cin>>thesis;
	Scholar s(id,name,subject,research_area,thesis);
	cout<<"\n-------------Output--------------\n";
	s.display();
	return 0;
}
