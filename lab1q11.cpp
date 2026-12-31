#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	cout<<setw(10)<<500<<endl;
	cout<<setprecision(5)<<11.23445<<endl;
	cout<<setfill('+')<<setw(10)<<500<<endl;
	cout<<setbase(16)<<255<<endl;
	return 0;
}
