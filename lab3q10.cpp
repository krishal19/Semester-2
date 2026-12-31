#include<iostream>
using namespace std;
class Rupees
{
	public:
		int rs, paisa;
	
	void display()
	{
		cout<<"Rupess="<<rs<<"Rs"<<paisa<<"Paisa";	
	}		
};
class Dollar
{
	private:
		float dol,cent;
	
	public:
		Dollar()
		{
			dol=0;
			cent=0;	
		}	
		operator Rupees()
		{
			Rupees r;
			float totalDollar=dol+cent/100;
			float totalRupees=totalDollar*135;
			r.rs=(int)totalRupees;
			r.paisa=(totalRupees-r.rs)*100;
			return r;
		}
		
		void getdollar()
		{
			cout<<"Enter Dollar:";
			cin>>dol;
			cout<<"Enter cent:";
			cin>>cent;
		}
};

int main()
{
	Dollar d;
	Rupees r;
	d.getdollar();
	r=d;
	r.display();
	return 0;
}
