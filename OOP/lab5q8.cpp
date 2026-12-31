#include<iostream>
using namespace std;
int main()
{
	double array[4]={5.4,2.6,1.7,4.6};
	int index;
	start:
	cout<<"Enter the index:";
	cin>>index;
	try
	{
		if (index>=4)
		{
			throw 505;
		}
		else
		{
			cout<<index<<" element of the array is:"<<array[index]<<endl;
		}
	}
	catch (int x)
	{
		if (x==505)
		{
			cout<<"Invalid index!\n";
			goto start;
		}
	}
	return 0;
}
