#include<iostream>
using namespace std;
class rupees
{
	public:
		double rs,paisa;
	
	public:
		void display()
		{
			cout<<"Rupess= "<<rs<<"Rs"<<paisa<<"paisa";
		}
};
class dollar
{
	private:
		double dol,cent;
	
	public:
		dollar()
		{
			dol=0;
			cent=0;
		}
		
		void getdollar()
		{
			cout<<"Dollar:";
			cin>>dol;
			cout<<"Cent:";
			cin>>cent;
		}
		
		operator rupees()
		{
			rupees r;
			float totaldollar=dol+cent/100;
			float totalrupees=totaldollar*133;
			r.rs=(int)totalrupees;
			r.paisa=(totalrupees-r.rs)*100;
			return r;
		}
};
int main()
{
	dollar d;
	rupees R;
	d.getdollar();
	R=d;
	R.display();
	return 0;
}
