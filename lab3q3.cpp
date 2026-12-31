#include<iostream>
using namespace std;
class student
{
	private:
		int num;
	
	public:
		void getstudent()
		{
			cout<<"Enter no of students:";
			cin>>num;
		}	
		
		void display()
		{
			cout<<"No of students:"<<num;
		}
		
		student operator+()
		{
			student temp;
			temp.num=++num;
			return temp;
		}
};
int main()
{
	student n1,n2;
	n1.getstudent();
	cout<<"Before increment:"<<endl;
	n1.display();
	n2=+n1;
	cout<<"\nAfter increment:"<<endl;
	n2.display();
	return 0;
}
