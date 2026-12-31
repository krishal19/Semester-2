#include<iostream>
using namespace std;
class Patient
{
	protected:
		string patientid,name;
	
	public:
		Patient(string id,string n)
		{
			patientid=id;
			name=n;	
		}
};
class Ward:public Patient
{
	protected:
		string wardtype,bedno;
	
	public:
		Ward(string id,string n,string ward,string bed):Patient(id,n)
		{
			wardtype=ward;
			bedno=bed;	
		}	
};
class Payment:public Ward
{
	private:
		int Billno;
		double totalamount;
	
	public:
		Payment(string id,string n, string ward,string bed,int bill,double amount):Ward(id,n,ward,bed)
		{
			Billno=bill;
			totalamount=amount;
		}	
		
		void display()
		{
			cout<<"\n----------Patient's Details------------\n";
			cout<<"Patient ID:"<<patientid<<endl;
			cout<<"Name:"<<name<<endl;
			cout<<"Ward Type:"<<wardtype<<endl;
			cout<<"Bed No:"<<bedno<<endl;
			cout<<"Bill No:"<<Billno<<endl;
			cout<<"Total amount:"<<totalamount<<endl;			
		}
};
int main()
{
	string patientid,name,wardtype,bedno;
	int billno;
	double amount;
	cout<<"\n-------------Input-------------\n";
	cout<<"Patient ID:";
	cin>>patientid;
	cout<<"Name:";
	cin>>name;
	cout<<"Ward Type:";
	cin>>wardtype;
	cout<<"Bed No:";
	cin>>bedno;
	cout<<"Bill No:";
	cin>>billno;
	cout<<"Total Amount:";
	cin>>amount;
	Payment p(patientid,name,wardtype,bedno,billno,amount);
	p.display();
	return 0;
}
