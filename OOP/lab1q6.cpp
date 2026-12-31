#include<iostream>
using namespace std;
int main()
{
	int n,a,count=1;
	cout<<"Enter the number:"<<endl;
	cin>>n;
	a=n;
	while (count<n)
	{
		a=a*count;
		count++;
	}
	cout<<n<<"!="<<a<<endl;
	return 0;
}
