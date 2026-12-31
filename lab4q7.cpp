#include<iostream>
using namespace std;
class Account
{
	protected:
		string customer_name,account_type;
		long int account_number;
		double balance;
	
	public:
		Account(string cname,string type,long int accno,double bal)
		{
			customer_name=cname;
			account_type=type;
			account_number=accno;
			balance=bal;
		}
		
		void deposit(double amount)
		{
			balance=balance+amount;
			cout<<"Amount deposited successfully!\n";
		}
		
		void withdraw(double amount)
		{
			if (balance>=amount)
			{
				balance=balance-amount;
				cout<<"Amount withdrawn successfully!\n";
			}
			else
			{
				cout<<"Insufficient balance!\n";
			}
		}
		
		void display()
		{
			cout<<"Name:"<<customer_name<<"\nAccount No:"<<account_number<<"\nAccount Type:"
			<<account_type<<"\nBalance:"<<balance;
		}
};
class Saving_account:public Account
{
	public:
		Saving_account(string cname,long int accno,double bal): Account(cname,"Saving",accno,bal)
		{
		}
};
class Current_account: public Account
{
	public:
		Current_account(string cname,long int accno,double bal): Account(cname,"Current",accno,bal)
		{
		}
};
int main()
{
	string customer_name;
	long int account_number;
	double balance,amount;
	int choice,n;
	cout<<"\n------------Input------------\n";
	cout<<"Name:";
	cin>>customer_name;
	cout<<"Account No:";
	cin>>account_number;
	cout<<"Balance:";
	cin>>balance;
	cout<<"1. Saving Account\n2. Current Account\n";
	cout<<"Enter your choice:";
	cin>>choice;
	if (choice==1)
	{
		Saving_account s(customer_name,account_number,balance);
		Menu:
		cout<<"1. Withdraw\n2.Deposit\n";
		cout<<"Enter your choice:";
		cin>>n;
		if (n==1)
		{
			cout<<"Amount:";
			cin>>amount;
			s.withdraw(amount);
		}
		else if (n==2)
		{
			cout<<"Amount:";
			cin>>amount;
			s.deposit(amount);
		}
		else
		{
			cout<<"!invalid choice";
			goto Menu;
		}
		s.display();
	}
	else if(choice==2)
	{
		Current_account c(customer_name,account_number,balance);
		here:
		cout<<"1. Withdraw\n2.Deposit";
		cout<<"Enter your choice:";
		cin>>n;
		if (n==1)
		{
			cout<<"Amount:";
			cin>>amount;
			c.withdraw(amount);
		}
		else if (n==2)
		{
			cout<<"Amount:";
			cin>>amount;
			c.deposit(amount);
		}
		else
		{
			cout<<"!invalid choice";
			goto here;
		}
		c.display();
	}
	return 0;
}
