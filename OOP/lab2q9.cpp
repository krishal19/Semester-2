#include<iostream>
using namespace std;
class FriendclassB;
class FriendclassA
{
	private:
		int a, b;
	
	public:
		FriendclassA()
		{
			a=25;
		}
		
		void getdata()
		{
			cout<<"Enter a number:";
			cin>>b;
		}
		friend class FriendclassB;
};
class FriendclassB
{
	private:
		int sum,diff,pro;
		float que;
		int A,B;
		
	public:
		void calculation(FriendclassA x)
		{
			A=x.a;
			B=x.b;
			
			sum=A+B;
			diff=A-B;
			que=A/B;
			pro=A*B;
		}
		void display()
		{
			cout<<A<<"+"<<B<<"="<<sum<<endl;
			cout<<A<<"-"<<B<<"="<<diff<<endl;
			cout<<A<<"/"<<B<<"="<<que<<endl;
			cout<<A<<"x"<<B<<"="<<pro<<endl;
		}
};
int main()
{
	FriendclassA obj1;
	FriendclassB obj2;
	obj1.getdata();
	obj2.calculation(obj1);
	obj2.display();
	return 0;
}
