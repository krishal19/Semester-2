#include<iostream>
using namespace std;
int main()
{
	double pA,pB,pBgivenA;
	cout<<"Enter P(A):";
	cin>>pA;
	cout<<"Enter P(B):";
	cin>>pB;
	cout<<"Enter P(B/A):";
	cin>>pBgivenA;
	double pAgivenB=(pBgivenA*pA)/pB;
	cout<<"\nP(A/B)="<<pAgivenB<<endl;
	return 0;
}
