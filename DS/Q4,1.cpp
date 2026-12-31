#include<iostream>
using namespace std;
long long factorial(int n)
{
	if (n==0||n==1)
	{
		return 1;
	}
	return n*factorial(n-1);
}
int main()
{
	int n,r;
	cout<<"Enter value of n:";
	cin>>n;
	cout<<"Enter value of r:";
	cin>>r;
	long long combination=factorial(n)/(factorial(r)*factorial(n-r));
	cout<<"combination="<<combination<<endl;
	return 0;
}
