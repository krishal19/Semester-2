#include<iostream>
using namespace std;
void towerofHanoi(int n, char source, char auxiliary, char destination)
{
	if (n==1)
	{
		cout<<"Move disk 1 from "<<source<<" to "<<destination<<endl;
	}
	else
	{
		towerofHanoi(n-1,source,destination,auxiliary);
		cout<<"Move disk "<<n<<" from "<<source<<" to "<<destination<<endl;
		towerofHanoi(n-1,auxiliary,source,destination);
	}
}
int main()
{
	int n=3;
	cout<<"Steps to solve Tower of Hanoi for "<<n<<" disks"<<endl;
	towerofHanoi(n,'A','B','C');
	return 0;
}
