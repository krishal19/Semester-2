#include<iostream>
using namespace std;
class Time
{
	private:
		int hr, min, sec;
		
	public:
		Time()
		{
			hr=0;
			min=0;
			sec=0;
		}
		
		void gettime()
		{
			cout<<"Time:";
			cin>>hr>>min>>sec;
		}
		
		void display()
		{
			cout<<"Total Time:"<<hr<<":"<<min<<":"<<sec<<endl;
		}	
	friend Time operator+(Time t1,Time t2);
};
Time operator+(Time t1,Time t2)
{
	Time t3;
	t3.hr=t1.hr+t2.hr;
	t3.min=t1.min+t2.min;
	t3.sec=t1.sec+t2.sec;
	
	if (t3.sec>=60)
	{
		t3.min=t3.min+1;
		t3.sec=t3.sec-60;
	}
	
	if (t3.min>=60)
	{
		t3.hr=t3.hr+1;
		t3.min=t3.min-60;
	}
	return t3;
}
int main()
{
	Time t1,t2,t3;
	cout<<"\n----------Input------------\n";
	cout<<"Enter 1st time:"<<endl;
	t1.gettime();
	cout<<"Enter 2nd time:"<<endl;
	t2.gettime();
	t3=t1+t2;
	cout<<"\n-----------Output-----------\n";
	t3.display();
	return 0;
}
