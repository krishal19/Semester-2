#include<iostream>
using namespace std;
class Account
{
	private:
		int accno;
		long int balance;
		static float min_balance;
		
	public:
		void read()
		{
			cout<<"\nAccount Number:";
			cin>>accno;
			cout<<"Balance:";
			cin>>balance;
		}
		
		void display()
		{
			cout<<accno<<"\t\t"<<balance<<endl;
		}
		
		static void minbalance()
		{
			cout<<"Minumum balance:"<<min_balance;
		}	
};
float Account::min_balance=500;
int main()
{
	Account acc[5];
	cout<<"Enter details of 5 account:\n";
	for (int i=0;i<5;i++)
	{
		acc[i].read();
	}
	cout<<"\n-------Details---------\n";
	cout<<"\nAccountNo\tBalance\n";
	for (int i=0;i<5;i++)
	{
		acc[i].display();
	}
	return 0;
}
