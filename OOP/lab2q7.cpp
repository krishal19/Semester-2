#include<iostream>
using namespace std;
class ticketbooth
{
	private:
		static int nov,nots;
		static float amt;
	
	public:
		ticketbooth()
		{
			
		}
		static void numberofvisitors()
		{
			nov++;
		}
			
		static void numberoftickets()
		{
			nots++;
		}
		
		static void amount()
		{
			amt=nots*2.5;
		}
			
		void display()
		{
			cout<<"Total visitors:"<<nov<<endl;
			cout<<"Tickets Sold:"<<nots<<endl;
			cout<<"Total amount:"<<amt<<endl;
		}			
};
int ticketbooth::nov=0;
int ticketbooth::nots=0;
float ticketbooth::amt=0;
int main()
{
	ticketbooth t[5],t2;
	int n;
	cout<<"No of visitors:";
	cin>>n;
	
	int m;
	cout<<"No of tickets sold:";
	cin>>m;
	
	for (int i=0;i<n;i++)
	{
		t[i].numberofvisitors();
	}
	
	for (int i=0;i<m;i++)
	{
		t[i].numberoftickets();
	}
	ticketbooth::amount();
	cout<<"\n-----------Ticket Counter----------\n";
	t2.display();
	return 0;	
}


