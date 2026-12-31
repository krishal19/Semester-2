#include<iostream>
using namespace std;
class Distance
{
	private:
		int feet, inch;
	
	public:
		void getdata()
		{
			cout<<"Distance:";
			cin>>feet>>inch;	
		}	

		bool operator<=(Distance d)
		{
			int total1=feet*12+inch;
			int total2=d.feet*12+d.inch;
			return total1<=total2;
		}
};
int main()
{
	Distance d1,d2;
	cout<<"Enter 1st distance"<<endl;
	d1.getdata();
	cout<<"Enter 2nd distance"<<endl;
	d2.getdata();
	
	if (d1<=d2)
	{
		cout<<"True";
	}
	else
	{
		cout<<"False";
	}
	return 0;
}
