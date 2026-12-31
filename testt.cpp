//program of multilevel inheritance.
#include <iostream>
using namespace std;
class student 
{
	protected : char name [10];
	int rollno;
	public:
		void getdata()
		{
			cout<<"Enter name rollno";
				cin>>name>>rollno;
			}
			void displaydata()
			{
				cout<<"Name="<<rollno;
			}
		};
		class marks: public student
			{
				protected: int m1,m2;
				public:
					void getmarks()
					{
						cout<<"Enter two subject marks";
						cin>>m1>>m2;
					}
					void displaymarks()
					{
						cout <<"mark1="<<m1;
						cout<<"mark2="<<m2;
					}
			};
		class Result: public marks
			{
				private:
					int total;
					public: 
					void gettotal()
						{
							total=m1+m2;
							cout<<"Total marks="<<total;
						}
			};
		int main()
		{
			Result r1;
				cout<<"Enter student record:";
				r1.getdata();
				r1.getmarks();
				cout<<"student Record:";
				r1.displaydata();
				r1.getmarks();
				r1.gettotal();
				return 0;
		}		
