#include<iostream>
using namespace std;
template<class T>
class Calculator
{
	private:
		T num1, num2;
	
	public:
		Calculator(T n1,T n2)
		{
			num1=n1;
			num2=n2;	
		}	
		T sum()
		{
			return num1+num2;	
		}
		T sub()
		{
			return num1-num2;
		}
		T mul()
		{
			return num1*num2;
		}
		T div()
		{
			return num1/num2;
		}
		
		void display()
		{
			cout<<num1<<"+"<<num2<<"="<<sum()<<endl;
			cout<<num1<<"-"<<num2<<"="<<sub()<<endl;
			cout<<num1<<"*"<<num2<<"="<<mul()<<endl;
			cout<<num1<<"/"<<num2<<"="<<div()<<endl;
		}
};
int main()
{
	Calculator<int>intcal(6,3);
	Calculator<double>floatcal(5.5,5.5);
	cout<<"Integer:"<<endl;
	intcal.display();
	cout<<"Double:"<<endl;
	floatcal.display();
	return 0;
	
}
