#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	ifstream file("text.txt");
	if (file.is_open())
	{
		cout<<"File is opened successfully";
	}
	else
	{
		cout<<"File not found!";
	}
	file.close();
	return 0;
}
