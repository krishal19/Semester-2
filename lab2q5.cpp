#include<iostream>
using namespace std;
class Distance
{
	private:
		int feet, inch;
	
	public:
		void getdistance()
		{
			cout<<"\nFeet:";
			cin>>feet;
			cout<<"Inch:";
			cin>>inch;
		}
		
		void add(Distance d1, Distance d2)
		{
			int sfeet=d1.feet+d2.feet;
			int sinch=d1.inch+d2.inch;
			
			if (sinch>=12)
			{
				int temp;
				temp=sinch/12;
				sfeet+=temp;
				sinch%=12;
			}
			cout<<sfeet<<"'"<<sinch<<"''"<<endl;
		}
};
int main()
{
	Distance obj1,obj2;
	obj1.getdistance();
	obj2.getdistance();
	Distance d3;
	d3.add(obj1,obj2);
	return 0;
}
