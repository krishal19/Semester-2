#include<iostream>
using namespace std;
int main()
{
	float *fh,*cel;
	fh=new float;
	cel=new float;
	
	cout<<"Fahrenheit= ";
	cin>>*fh;
	
	*cel=(*fh-32)/1.8;
	cout<<"Celcius= "<<*cel<<endl;
	delete fh;
	delete cel;
	return 0;
}
