#include<iostream>
using namespace std;
class overload
{
	private:
		int num;
	
	public:
		void getnum()
		{
			cout<<"Enter a number:";
			cin>>num;
		}
		
		void display()
		{
			cout<<"Number:"<<num;
		}
		
		overload operator-()
		{
			overload temp;
			temp.num=--num;
			return temp;
		}
};
int main()
{
	overload n1,n2;
	n1.getnum();
	cout<<"Before decrement:"<<endl;
	n1.display();
	n2=-n1;
	cout<<"\nAfter decrement:"<<endl;
	n2.display();
	return 0;
}
