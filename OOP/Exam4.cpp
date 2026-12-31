#include<iostream>
using namespace std;
class CentralBank
{
	protected:
		float ird,irl;
	
	public:
		virtual void getdata()=0;
		virtual void displaydata()=0;
		virtual void calculateinterestamount(float depositprincipal, float loanprincipal)=0;
};
class NMB: public CentralBank
{
	public:
		void getdata() override
		{
			cout<<"\n----------NMB Bank---------\n";
			cout<<"Interest Rate (Deposit):";
			cin>>ird;
			cout<<"Interest Rate (Loan):";
			cin>>irl;
		}
		
		void displaydata() override
		{
			cout<<"\n-----------NMB Bank Details-----------\n";
			cout<<"Deposit Rate:"<<ird<<"%\n";
			cout<<"Loan Rate:"<<irl<<"%\n";
		}
		
		void calculateinterestamount(float depositprincipal, float loanprincipal)
		{
			float depositinterest=(depositprincipal*ird)/100;
			float loaninterest=(loanprincipal*irl)/100;
			cout<<"Interest earned on Deposit ($"<<depositprincipal<<"):$"<<depositinterest<<"\n";
			cout<<"Interest payable on Loan ($"<<loanprincipal<<"):$"<<loaninterest<<"\n";
		}
};
class GlobalBank: public CentralBank
{
	public:
		void getdata() override
		{
			cout<<"\n----------Global Bank---------\n";
			cout<<"Interest Rate (Deposit):";
			cin>>ird;
			cout<<"Interest Rate (Loan):";
			cin>>irl;
		}
		
		void displaydata() override
		{
			cout<<"\n-----------Global Bank Details-----------\n";
			cout<<"Deposit Rate:"<<ird<<"%\n";
			cout<<"Loan Rate:"<<irl<<"%\n";
		}
		
		void calculateinterestamount(float depositprincipal, float loanprincipal)
		{
			float depositinterest=(depositprincipal*ird)/100;
			float loaninterest=(loanprincipal*irl)/100;
			cout<<"Interest earned on Deposit ($"<<depositprincipal<<"):$"<<depositinterest<<"\n";
			cout<<"Interest payable on Loan ($"<<loanprincipal<<"):$"<<loaninterest<<"\n";
		}
};
int main()
{
	float dp,lp;
	CentralBank* bank;
	NMB nmb;
	bank=&nmb;
	bank->getdata();
	bank->displaydata();
	cout<<"Deposit Principal:";
	cin>>dp;
	cout<<"Loan Principal:";
	cin>>lp;
	bank->calculateinterestamount(dp,lp);
	
	GlobalBank gbl;
	bank=&gbl;
	bank->getdata();
	bank->displaydata();
	bank->calculateinterestamount(dp,lp);
	return 0;
}
