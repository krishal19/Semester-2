#include<iostream>
using namespace std;
class time
{
	private:
	int hrs, min, sec;
	
	public:
		time (int h=0, int m=0, int s=0)
		{
			hrs=h;
			min=m;
			sec=s;
		}
		time add(time t1)
		{
			time temp;
			temp.sec=sec+t1.sec;
			temp.min=min+t1.min;
			temp.hrs=hrs+t1.hrs;
			
			if (temp.sec>=60)
			{
				temp.min+= temp.sec/60;
				temp.sec=temp.sec%60;
			}
			if (temp.min>=60)
			{
				temp.hrs+=temp.min/60;
				temp.min=temp.min%60;
			}
			return temp;
		}
		void display()
		{
			cout<<hrs<<":"<<min<<":"<<sec<<endl;
		}
};
int main()
{
	time t1(4,53,30), t2(5,23,45),t3;
	t3=t1.add(t2);
	t3.display();
	return 0;
}

