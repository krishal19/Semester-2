#include<iostream>
using namespace std;
int main()
{
	bool P,Q;
	cout<<"DEMORGAN'S LAW-TRUTH TABLE\n\n";
	cout<<"PQ|P^Q|~(P^Q)|~P|~Q|~Pv~Q|PvQ|~(PvQ)|!P^!Q|\n";
	cout<<"-------------------------------------------\n";
	for (int p=0;p<=1;p++)
	{
		for (int q=0;q<=1;q++)
		{
			P=p;
			Q=q;
			cout<<P<<" | "<<Q<<" | "<<(P&&Q)<<" | "<<!(P&&Q)<<" | "<<!P<<" | "<<!Q<<" | "<<(!P||!Q)<<" | "
			<<!(P||Q)<<" | "<<(!P&&!Q)<<endl;
		}
	}
	cout<<"\nName: Smriti Hamal";
	return 0;
}
